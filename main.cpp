// netscaler-gap-probe: imports every component listed in the NetScaler ADC/ADM 14.1
// FreeBSD Third-Party Notices that is missing from adc-TOT-bom.xml (246 total).
// Native C/C++/web/PHP components are included through their *_version.h;
// Python and Perl modules are registered by name/version/PURL (their sources live under 3rdparty/python and 3rdparty/perl).
#include <cstdio>
#include <cstddef>
#include "apache-tomcat/apache_tomcat_version.h"
#include "boost-c-libraries/boost_c_libraries_version.h"
#include "ca-root-nss/ca_root_nss_version.h"
#include "codeigniter/codeigniter_version.h"
#include "composer/composer_version.h"
#include "curl/curl_version.h"
#include "datejs/datejs_version.h"
#include "dhtml-calendar/dhtml_calendar_version.h"
#include "dragtable/dragtable_version.h"
#include "evenement/evenement_version.h"
#include "fontconfig/fontconfig_version.h"
#include "freebsd/freebsd_version.h"
#include "freetype/freetype_version.h"
#include "gnu-diff/gnu_diff_version.h"
#include "go/go_version.h"
#include "go-1.4.1/go_1_4_1_version.h"
#include "guzzle/guzzle_version.h"
#include "harfbuzz/harfbuzz_version.h"
#include "independent-implementation-of-md5-rfc-1321/independent_implementation_of_md5_rfc_1321_version.h"
#include "iodbc/iodbc_version.h"
#include "isc-dhcp/isc_dhcp_version.h"
#include "joyent-http-parser/joyent_http_parser_version.h"
#include "jquery-ui/jquery_ui_version.h"
#include "jquery-ui-1.13.1/jquery_ui_1_13_1_version.h"
#include "jquery-ui-3.4.1/jquery_ui_3_4_1_version.h"
#include "jscolor/jscolor_version.h"
#include "jscrollpane/jscrollpane_version.h"
#include "less/less_version.h"
#include "libxml2/libxml2_version.h"
#include "libxml2-2.9.12/libxml2_2_9_12_version.h"
#include "lua/lua_version.h"
#include "lualogging/lualogging_version.h"
#include "novnc/novnc_version.h"
#include "nusoap/nusoap_version.h"
#include "openssh/openssh_version.h"
#include "openssl/openssl_version.h"
#include "openssl-with-fips/openssl_with_fips_version.h"
#include "pflogd/pflogd_version.h"
#include "poco-c-libraries/poco_c_libraries_version.h"
#include "qrcode-js/qrcode_js_version.h"
#include "racoon2/racoon2_version.h"
#include "ratchet/ratchet_version.h"
#include "react/react_version.h"
#include "redis/redis_version.h"
#include "ssleay/ssleay_version.h"
#include "symfony/symfony_version.h"
#include "uthash/uthash_version.h"
#include "xdelta/xdelta_version.h"
#include "xen-api/xen_api_version.h"
#include "yahoo-user-interface/yahoo_user_interface_version.h"
#include "yajl/yajl_version.h"

struct Component { const char* name; const char* version; const char* ecosystem; const char* purl; const char* license; };
static const Component kComponents[] = {
    {"Apache Tomcat", APACHE_TOMCAT_VERSION_STRING, "generic", APACHE_TOMCAT_PURL, APACHE_TOMCAT_LICENSE},
    {"Boost C++ Libraries", BOOST_C_LIBRARIES_VERSION_STRING, "generic", BOOST_C_LIBRARIES_PURL, BOOST_C_LIBRARIES_LICENSE},
    {"ca-root-nss", CA_ROOT_NSS_VERSION_STRING, "generic", CA_ROOT_NSS_PURL, CA_ROOT_NSS_LICENSE},
    {"CodeIgniter", CODEIGNITER_VERSION_STRING, "generic", CODEIGNITER_PURL, CODEIGNITER_LICENSE},
    {"Composer", COMPOSER_VERSION_STRING, "generic", COMPOSER_PURL, COMPOSER_LICENSE},
    {"cURL", CURL_VERSION_STRING, "generic", CURL_PURL, CURL_LICENSE},
    {"Datejs", DATEJS_VERSION_STRING, "generic", DATEJS_PURL, DATEJS_LICENSE},
    {"DHTML Calendar", DHTML_CALENDAR_VERSION_STRING, "generic", DHTML_CALENDAR_PURL, DHTML_CALENDAR_LICENSE},
    {"dragtable", DRAGTABLE_VERSION_STRING, "generic", DRAGTABLE_PURL, DRAGTABLE_LICENSE},
    {"evenement", EVENEMENT_VERSION_STRING, "generic", EVENEMENT_PURL, EVENEMENT_LICENSE},
    {"Fontconfig", FONTCONFIG_VERSION_STRING, "generic", FONTCONFIG_PURL, FONTCONFIG_LICENSE},
    {"FreeBSD", FREEBSD_VERSION_STRING, "generic", FREEBSD_PURL, FREEBSD_LICENSE},
    {"FreeType", FREETYPE_VERSION_STRING, "generic", FREETYPE_PURL, FREETYPE_LICENSE},
    {"GNU diff", GNU_DIFF_VERSION_STRING, "generic", GNU_DIFF_PURL, GNU_DIFF_LICENSE},
    {"Go", GO_1_17_1_VERSION_STRING, "generic", GO_1_17_1_PURL, GO_1_17_1_LICENSE},
    {"Go", GO_1_4_1_VERSION_STRING, "generic", GO_1_4_1_PURL, GO_1_4_1_LICENSE},
    {"Guzzle", GUZZLE_VERSION_STRING, "generic", GUZZLE_PURL, GUZZLE_LICENSE},
    {"HarfBuzz", HARFBUZZ_VERSION_STRING, "generic", HARFBUZZ_PURL, HARFBUZZ_LICENSE},
    {"Independent implementation of MD5 (RFC 1321)", INDEPENDENT_IMPLEMENTATION_OF_MD5_RFC_1321_VERSION_STRING, "generic", INDEPENDENT_IMPLEMENTATION_OF_MD5_RFC_1321_PURL, INDEPENDENT_IMPLEMENTATION_OF_MD5_RFC_1321_LICENSE},
    {"iODBC", IODBC_VERSION_STRING, "generic", IODBC_PURL, IODBC_LICENSE},
    {"ISC DHCP", ISC_DHCP_VERSION_STRING, "generic", ISC_DHCP_PURL, ISC_DHCP_LICENSE},
    {"Joyent http-parser", JOYENT_HTTP_PARSER_VERSION_STRING, "generic", JOYENT_HTTP_PARSER_PURL, JOYENT_HTTP_PARSER_LICENSE},
    {"jQuery UI", JQUERY_UI_1_10_4_VERSION_STRING, "generic", JQUERY_UI_1_10_4_PURL, JQUERY_UI_1_10_4_LICENSE},
    {"jQuery UI", JQUERY_UI_1_13_1_VERSION_STRING, "generic", JQUERY_UI_1_13_1_PURL, JQUERY_UI_1_13_1_LICENSE},
    {"jQuery UI", JQUERY_UI_3_4_1_VERSION_STRING, "generic", JQUERY_UI_3_4_1_PURL, JQUERY_UI_3_4_1_LICENSE},
    {"jscolor", JSCOLOR_VERSION_STRING, "generic", JSCOLOR_PURL, JSCOLOR_LICENSE},
    {"jScrollPane", JSCROLLPANE_VERSION_STRING, "generic", JSCROLLPANE_PURL, JSCROLLPANE_LICENSE},
    {"Less", LESS_VERSION_STRING, "generic", LESS_PURL, LESS_LICENSE},
    {"libxml2", LIBXML2_2_9_10_VERSION_STRING, "generic", LIBXML2_2_9_10_PURL, LIBXML2_2_9_10_LICENSE},
    {"libxml2", LIBXML2_2_9_12_VERSION_STRING, "generic", LIBXML2_2_9_12_PURL, LIBXML2_2_9_12_LICENSE},
    {"Lua", LUA_VERSION_STRING, "generic", LUA_PURL, LUA_LICENSE},
    {"LuaLogging", LUALOGGING_VERSION_STRING, "generic", LUALOGGING_PURL, LUALOGGING_LICENSE},
    {"noVNC", NOVNC_VERSION_STRING, "generic", NOVNC_PURL, NOVNC_LICENSE},
    {"NuSOAP", NUSOAP_VERSION_STRING, "generic", NUSOAP_PURL, NUSOAP_LICENSE},
    {"OpenSSH", OPENSSH_VERSION_STRING, "generic", OPENSSH_PURL, OPENSSH_LICENSE},
    {"OpenSSL", OPENSSL_VERSION_STRING, "generic", OPENSSL_PURL, OPENSSL_LICENSE},
    {"OpenSSL with FIPS", OPENSSL_WITH_FIPS_VERSION_STRING, "generic", OPENSSL_WITH_FIPS_PURL, OPENSSL_WITH_FIPS_LICENSE},
    {"Apache::Reload", "0.10", "cpan", "pkg:cpan/Apache::Reload@0.10", "Apache License, Version 2.0"},
    {"Apache::Session", "1.93", "cpan", "pkg:cpan/Apache::Session@1.93", "Artistic License 1.0"},
    {"AppConfig", "1.71", "cpan", "pkg:cpan/AppConfig@1.71", "Artistic License 1.0"},
    {"Authen::Radius", "0.31", "cpan", "pkg:cpan/Authen::Radius@0.31", "Artistic License 1.0"},
    {"Authen::SASL", "2.16", "cpan", "pkg:cpan/Authen::SASL@2.16", "Artistic License 1.0"},
    {"Authen::TacacsPlus", "0.27", "cpan", "pkg:cpan/Authen::TacacsPlus@0.27", "Artistic License 1.0 or GNU General Public License (GPL) Version 1"},
    {"CGI", "4.46", "cpan", "pkg:cpan/CGI@4.46", "Artistic License 2.0"},
    {"Class::ErrorHandler", "0.04", "cpan", "pkg:cpan/Class::ErrorHandler@0.04", "Artistic License 1.0"},
    {"Class::Inspector", "1.36", "cpan", "pkg:cpan/Class::Inspector@1.36", "Artistic License 1.0"},
    {"Class::Loader", "2.03", "cpan", "pkg:cpan/Class::Loader@2.03", "Artistic License 1.0"},
    {"Clone", "0.43", "cpan", "pkg:cpan/Clone@0.43", "Artistic License 1.0"},
    {"Compress::Raw::Zlib", "2.093", "cpan", "pkg:cpan/Compress::Raw::Zlib@2.093", "Artistic License 1.0"},
    {"Convert::ASCII::Armour", "1.4", "cpan", "pkg:cpan/Convert::ASCII::Armour@1.4", "Artistic License 1.0"},
    {"Convert::ASN1", "0.27", "cpan", "pkg:cpan/Convert::ASN1@0.27", "Artistic License 1.0"},
    {"Convert::PEM", "0.08", "cpan", "pkg:cpan/Convert::PEM@0.08", "Artistic License 1.0"},
    {"Crypt::CBC", "2.33", "cpan", "pkg:cpan/Crypt::CBC@2.33", "Artistic License 1.0"},
    {"Crypt::DES", "2.07", "cpan", "pkg:cpan/Crypt::DES@2.07", "Artistic License 1.0"},
    {"Crypt::DH", "0.07", "cpan", "pkg:cpan/Crypt::DH@0.07", "Artistic License 1.0"},
    {"Crypt::DSA", "1.17", "cpan", "pkg:cpan/Crypt::DSA@1.17", "Artistic License 1.0"},
    {"Crypt::Random", "1.52", "cpan", "pkg:cpan/Crypt::Random@1.52", "Artistic License 1.0"},
    {"Crypt::RSA", "1.99", "cpan", "pkg:cpan/Crypt::RSA@1.99", "Artistic License 1.0"},
    {"Crypt::SSLeay", "0.72", "cpan", "pkg:cpan/Crypt::SSLeay@0.72", "Artistic License 1.0"},
    {"CSS::Tiny", "1.20", "cpan", "pkg:cpan/CSS::Tiny@1.20", "Artistic License 1.0"},
    {"Data::Dump", "1.23", "cpan", "pkg:cpan/Data::Dump@1.23", "Artistic License 1.0"},
    {"Data::HexDump", "0.02", "cpan", "pkg:cpan/Data::HexDump@0.02", "Artistic License 1.0"},
    {"DBD::LDAP", "1.00", "cpan", "pkg:cpan/DBD::LDAP@1.00", "Artistic License 1.0"},
    {"DBD::mysql", "4.050", "cpan", "pkg:cpan/DBD::mysql@4.050", "Artistic License 1.0"},
    {"DBD::Sybase", "1.16", "cpan", "pkg:cpan/DBD::Sybase@1.16", "Artistic License 1.0"},
    {"DBI", "1.643", "cpan", "pkg:cpan/DBI@1.643", "Artistic License 1.0"},
    {"Digest", "1.17", "cpan", "pkg:cpan/Digest@1.17", "Artistic License 1.0"},
    {"Digest::HMAC", "1.03", "cpan", "pkg:cpan/Digest::HMAC@1.03", "Artistic License 1.0"},
    {"Digest::MD5", "2.55", "cpan", "pkg:cpan/Digest::MD5@2.55", "Artistic License 1.0"},
    {"Digest::SHA1", "2.13", "cpan", "pkg:cpan/Digest::SHA1@2.13", "Artistic License 1.0"},
    {"Encode::Locale", "1.05", "cpan", "pkg:cpan/Encode::Locale@1.05", "Artistic License 1.0"},
    {"File::Slurp::Tiny", "0.004", "cpan", "pkg:cpan/File::Slurp::Tiny@0.004", "Artistic License 1.0 or GNU General Public License (GPL) Version 1"},
    {"File::Which", "1.23", "cpan", "pkg:cpan/File::Which@1.23", "Artistic License 1.0"},
    {"Filter", "1.59", "cpan", "pkg:cpan/Filter@1.59", "Artistic License 1.0"},
    {"HTML::Parser", "3.72", "cpan", "pkg:cpan/HTML::Parser@3.72", "Artistic License 1.0"},
    {"HTML::Tagset", "3.20", "cpan", "pkg:cpan/HTML::Tagset@3.20", "Artistic License 1.0"},
    {"HTTP::Cookies", "6.08", "cpan", "pkg:cpan/HTTP::Cookies@6.08", "Artistic License 1.0"},
    {"HTTP::Date", "6.05", "cpan", "pkg:cpan/HTTP::Date@6.05", "Artistic License 1.0"},
    {"HTTP::Message", "6.22", "cpan", "pkg:cpan/HTTP::Message@6.22", "Artistic License 1.0"},
    {"Image::Size", "3.300", "cpan", "pkg:cpan/Image::Size@3.300", "Artistic License 2.0 or GNU Lesser General Public License (LGPL) Version 2.1"},
    {"IO::Socket::INET6", "2.72", "cpan", "pkg:cpan/IO::Socket::INET6@2.72", "Artistic License 1.0"},
    {"IO: Socket::SSL", "2.067", "cpan", "pkg:cpan/IO: Socket::SSL@2.067", "Artistic License 1.0"},
    {"IO::Stringy", "2.111", "cpan", "pkg:cpan/IO::Stringy@2.111", "Artistic License 1.0"},
    {"IO::Tty", "1.14", "cpan", "pkg:cpan/IO::Tty@1.14", "Artistic License 1.0"},
    {"LWP", "6.43", "cpan", "pkg:cpan/LWP@6.43", "Artistic License 1.0 or GNU General Public License (GPL) Version 1"},
    {"LWP::Protocol::connect", "6.09", "cpan", "pkg:cpan/LWP::Protocol::connect@6.09", "Artistic License 1.0"},
    {"LWP::Protocol::https", "6.07", "cpan", "pkg:cpan/LWP::Protocol::https@6.07", "Artistic License 1.0"},
    {"MailTools", "2.19", "cpan", "pkg:cpan/MailTools@2.19", "Artistic License 1.0"},
    {"Math::BigInt", "1.999818", "cpan", "pkg:cpan/Math::BigInt@1.999818", "Artistic License 1.0"},
    {"Math::BigInt::GMP", "1.6007", "cpan", "pkg:cpan/Math::BigInt::GMP@1.6007", "Artistic License 1.0"},
    {"Math::Pari", "2.01080900", "cpan", "pkg:cpan/Math::Pari@2.01080900", "Artistic License 1.0"},
    {"MIME::Base64", "3.15", "cpan", "pkg:cpan/MIME::Base64@3.15", "Artistic License 1.0"},
    {"MIME::Lite", "3.031", "cpan", "pkg:cpan/MIME::Lite@3.031", "Artistic License 1.0"},
    {"MIME::Tools", "5.509", "cpan", "pkg:cpan/MIME::Tools@5.509", "Artistic License 1.0"},
    {"Mozilla::CA", "20180117", "cpan", "pkg:cpan/Mozilla::CA@20180117", "Artistic License 1.0"},
    {"Net", "3.11", "cpan", "pkg:cpan/Net@3.11", "Artistic License 1.0"},
    {"Net::DNS", "1.23", "cpan", "pkg:cpan/Net::DNS@1.23", "Artistic License 1.0"},
    {"Net::HTTP", "6.19", "cpan", "pkg:cpan/Net::HTTP@6.19", "Artistic License 1.0"},
    {"Net::INET6Glue", "0.603", "cpan", "pkg:cpan/Net::INET6Glue@0.603", "Artistic License 1.0"},
    {"Net::IP", "1.26", "cpan", "pkg:cpan/Net::IP@1.26", "Artistic License 1.0 or GNU General Public License (GPL) Version 1"},
    {"Net::LDAP", "0.6500", "cpan", "pkg:cpan/Net::LDAP@0.6500", "Artistic License 1.0"},
    {"Net::NNTP", "2.24", "cpan", "pkg:cpan/Net::NNTP@2.24", "Artistic License 1.0"},
    {"Net::POP3", "2.29", "cpan", "pkg:cpan/Net::POP3@2.29", "Artistic License 1.0"},
    {"Net::Radius", "2.103", "cpan", "pkg:cpan/Net::Radius@2.103", "Artistic License 1.0"},
    {"Net::SFTP::Foreign", "1.89", "cpan", "pkg:cpan/Net::SFTP::Foreign@1.89", "Artistic License 1.0"},
    {"Net::SMTP", "2.29", "cpan", "pkg:cpan/Net::SMTP@2.29", "Artistic License 1.0"},
    {"Net::SNMP", "6.0.1", "cpan", "pkg:cpan/Net::SNMP@6.0.1", "Artistic License 1.0"},
    {"Net::SSH::Perl", "1.35", "cpan", "pkg:cpan/Net::SSH::Perl@1.35", "Artistic License 1.0"},
    {"Net::SSLeay", "1.88", "cpan", "pkg:cpan/Net::SSLeay@1.88", "Artistic License 2.0"},
    {"Net::TFTP", "0.19", "cpan", "pkg:cpan/Net::TFTP@0.19", "Artistic License 1.0"},
    {"Parse::RecDescent", "1.967015", "cpan", "pkg:cpan/Parse::RecDescent@1.967015", "Artistic License 1.0"},
    {"PathTools", "3.7500", "cpan", "pkg:cpan/PathTools@3.7500", "Artistic License 1.0"},
    {"Scalar::Utils", "1.54", "cpan", "pkg:cpan/Scalar::Utils@1.54", "Artistic License 1.0"},
    {"SOAP::Lite", "1.27", "cpan", "pkg:cpan/SOAP::Lite@1.27", "Artistic License 1.0 or GNU General Public License (GPL) Version 1"},
    {"Socket6", "0.29", "cpan", "pkg:cpan/Socket6@0.29", "BSD 3-Clause License"},
    {"Switch", "2.17", "cpan", "pkg:cpan/Switch@2.17", "Artistic License 1.0"},
    {"Sys::RunAlone", "0.13", "cpan", "pkg:cpan/Sys::RunAlone@0.13", "Artistic License 1.0"},
    {"Template::Toolkit", "3.008", "cpan", "pkg:cpan/Template::Toolkit@3.008", "Artistic License 1.0"},
    {"Text::Balanced", "2.03", "cpan", "pkg:cpan/Text::Balanced@2.03", "Artistic License 1.0"},
    {"Tie::EncryptedHash", "1.24", "cpan", "pkg:cpan/Tie::EncryptedHash@1.24", "Artistic License 1.0"},
    {"Try::Tiny", "0.30", "cpan", "pkg:cpan/Try::Tiny@0.30", "MIT License"},
    {"Unix::Syslog", "1.1", "cpan", "pkg:cpan/Unix::Syslog@1.1", "Artistic License 2.0"},
    {"URI", "1.76", "cpan", "pkg:cpan/URI@1.76", "Artistic License 1.0"},
    {"XML::LibXML", "2.0202", "cpan", "pkg:cpan/XML::LibXML@2.0202", "Artistic License 1.0 or GNU General Public License (GPL) Version 1"},
    {"XML::LibXML::Simple", "0.95", "cpan", "pkg:cpan/XML::LibXML::Simple@0.95", "Artistic License 1.0 or GNU General Public License (GPL) Version 1"},
    {"XML::NamespaceSupport", "1.12", "cpan", "pkg:cpan/XML::NamespaceSupport@1.12", "Artistic License 1.0"},
    {"XML::Parser", "2.44", "cpan", "pkg:cpan/XML::Parser@2.44", "Artistic License 1.0"},
    {"XML::SAX", "1.02", "cpan", "pkg:cpan/XML::SAX@1.02", "Artistic License 1.0"},
    {"XML::SAX::Base", "1.09", "cpan", "pkg:cpan/XML::SAX::Base@1.09", "Artistic License 1.0"},
    {"XML::SAX::Expat", "0.51", "cpan", "pkg:cpan/XML::SAX::Expat@0.51", "Artistic License 1.0"},
    {"XML::Simple", "2.25", "cpan", "pkg:cpan/XML::Simple@2.25", "Artistic License 1.0"},
    {"XML::Writer", "0.625", "cpan", "pkg:cpan/XML::Writer@0.625", "Artistic License 1.0"},
    {"pflogd", PFLOGD_VERSION_STRING, "generic", PFLOGD_PURL, PFLOGD_LICENSE},
    {"POCO C++ Libraries", POCO_C_LIBRARIES_VERSION_STRING, "generic", POCO_C_LIBRARIES_PURL, POCO_C_LIBRARIES_LICENSE},
    {"alembic", "1.4.3", "pypi", "pkg:pypi/alembic@1.4.3", "BSD 3-Clause License"},
    {"apache-airflow", "2.0.0rc3", "pypi", "pkg:pypi/apache-airflow@2.0.0rc3", "Apache License, Version 2.0"},
    {"apache-airflow-providers-ftp", "1.0.0", "pypi", "pkg:pypi/apache-airflow-providers-ftp@1.0.0", "Apache License, Version 2.0"},
    {"apache-airflow-providers-http", "1.0.0", "pypi", "pkg:pypi/apache-airflow-providers-http@1.0.0", "Apache License, Version 2.0"},
    {"apache-airflow-providers-imap", "1.0.0", "pypi", "pkg:pypi/apache-airflow-providers-imap@1.0.0", "Apache License, Version 2.0"},
    {"apache-airflow-providers-postgres", "1.0.1", "pypi", "pkg:pypi/apache-airflow-providers-postgres@1.0.1", "Apache License, Version 2.0"},
    {"apache-airflow-providers-sqlite", "1.0.0", "pypi", "pkg:pypi/apache-airflow-providers-sqlite@1.0.0", "Apache License, Version 2.0"},
    {"apispec", "3.3.2", "pypi", "pkg:pypi/apispec@3.3.2", "MIT License"},
    {"argcomplete", "1.12.2", "pypi", "pkg:pypi/argcomplete@1.12.2", "Apache License, Version 2.0"},
    {"asgiref", "3.2.7", "pypi", "pkg:pypi/asgiref@3.2.7", "BSD 3-Clause License"},
    {"asn1crypto", "1.3.0", "pypi", "pkg:pypi/asn1crypto@1.3.0", "MIT License"},
    {"azure-keyvault", "4.1.0", "pypi", "pkg:pypi/azure-keyvault@4.1.0", "MIT License"},
    {"azure-keyvault-certificates", "4.4.0", "pypi", "pkg:pypi/azure-keyvault-certificates@4.4.0", "MIT License"},
    {"azure-keyvault-keys", "4.5.0", "pypi", "pkg:pypi/azure-keyvault-keys@4.5.0", "MIT License"},
    {"azure-keyvault-nspkg", "1.0.0", "pypi", "pkg:pypi/azure-keyvault-nspkg@1.0.0", "MIT License"},
    {"azure-mgmt-resourcegraph", "7.0.0", "pypi", "pkg:pypi/azure-mgmt-resourcegraph@7.0.0", "MIT License"},
    {"azure-servicefabric", "8.2.0.0", "pypi", "pkg:pypi/azure-servicefabric@8.2.0.0", "MIT License"},
    {"boto", "2.49.0", "pypi", "pkg:pypi/boto@2.49.0", "MIT License"},
    {"bottle", "0.12.18", "pypi", "pkg:pypi/bottle@0.12.18", "MIT License"},
    {"cached-property", "1.5.2", "pypi", "pkg:pypi/cached-property@1.5.2", "BSD 3-Clause License"},
    {"cattrs", "1.1.1", "pypi", "pkg:pypi/cattrs@1.1.1", "MIT License"},
    {"clickclick", "20.10.2", "pypi", "pkg:pypi/clickclick@20.10.2", "Apache License, Version 2.0"},
    {"colorama", "0.4.3", "pypi", "pkg:pypi/colorama@0.4.3", "BSD 3-Clause License"},
    {"colorlog", "4.0.2", "pypi", "pkg:pypi/colorlog@4.0.2", "MIT License"},
    {"commonmark", "0.9.1", "pypi", "pkg:pypi/commonmark@0.9.1", "BSD 3-Clause License"},
    {"connexion", "2.7.0", "pypi", "pkg:pypi/connexion@2.7.0", "Apache License, Version 2.0"},
    {"croniter", "0.3.36", "pypi", "pkg:pypi/croniter@0.3.36", "MIT License"},
    {"Cython", "0.29.16", "pypi", "pkg:pypi/cython@0.29.16", "Apache License, Version 2.0"},
    {"debtcollector", "2.0.1", "pypi", "pkg:pypi/debtcollector@2.0.1", "Apache License, Version 2.0"},
    {"dill", "0.3.3", "pypi", "pkg:pypi/dill@0.3.3", "BSD 3-Clause License"},
    {"distro", "1.7.0", "pypi", "pkg:pypi/distro@1.7.0", "Apache License, Version 2.0"},
    {"Django", "3.0.5", "pypi", "pkg:pypi/django@3.0.5", "BSD 3-Clause License"},
    {"djangorestframework", "3.11.0", "pypi", "pkg:pypi/djangorestframework@3.11.0", "BSD 3-Clause License"},
    {"mail-validator", "1.1.2", "pypi", "pkg:pypi/mail-validator@1.1.2", "Creative Common Zero v1.0 Universal"},
    {"feedparser", "5.2.1", "pypi", "pkg:pypi/feedparser@5.2.1", "BSD 2-Clause License"},
    {"Flask-AppBuilder", "3.1.1", "pypi", "pkg:pypi/flask-appbuilder@3.1.1", "BSD 3-Clause License"},
    {"Flask-Babel", "1.0.0", "pypi", "pkg:pypi/flask-babel@1.0.0", "BSD 3-Clause License"},
    {"Flask-Caching", "1.9.0", "pypi", "pkg:pypi/flask-caching@1.9.0", "BSD 3-Clause License"},
    {"Flask-JWT-Extended", "3.25.0", "pypi", "pkg:pypi/flask-jwt-extended@3.25.0", "MIT License"},
    {"Flask-OpenID", "1.2.5", "pypi", "pkg:pypi/flask-openid@1.2.5", "BSD 3-Clause License"},
    {"Flask-SQLAlchemy", "2.4.4", "pypi", "pkg:pypi/flask-sqlalchemy@2.4.4", "BSD 3-Clause License"},
    {"flask-swagger", "0.2.13", "pypi", "pkg:pypi/flask-swagger@0.2.13", "MIT License"},
    {"funcsigs", "1.0.2", "pypi", "pkg:pypi/funcsigs@1.0.2", "Apache License, Version 2.0"},
    {"google-compute-image-packages", "2.8.0", "pypi", "pkg:pypi/google-compute-image-packages@2.8.0", "Apache License, Version 2.0"},
    {"graphviz", "0.15", "pypi", "pkg:pypi/graphviz@0.15", "MIT License"},
    {"importlib_resources", "1.5.0", "pypi", "pkg:pypi/importlib-resources@1.5.0", "Apache License, Version 2.0"},
    {"inflection", "0.5.1", "pypi", "pkg:pypi/inflection@0.5.1", "MIT License"},
    {"ipaddress", "1.0.23", "pypi", "pkg:pypi/ipaddress@1.0.23", "Python Software Foundation License Version 2"},
    {"jeepney", "0.4.3", "pypi", "pkg:pypi/jeepney@0.4.3", "MIT License"},
    {"json_logic", "0.7.0a0", "pypi", "pkg:pypi/json-logic@0.7.0a0", "MIT License"},
    {"json-merge-patch", "0.2", "pypi", "pkg:pypi/json-merge-patch@0.2", "BSD 3-Clause License"},
    {"keyring", "21.2.0", "pypi", "pkg:pypi/keyring@21.2.0", "MIT License"},
    {"lazy-object-proxy", "1.4.3", "pypi", "pkg:pypi/lazy-object-proxy@1.4.3", "BSD 2-Clause License"},
    {"lockfile", "0.12.2", "pypi", "pkg:pypi/lockfile@0.12.2", "MIT License"},
    {"Mako", "1.1.3", "pypi", "pkg:pypi/mako@1.1.3", "MIT License"},
    {"Markdown", "3.3.3", "pypi", "pkg:pypi/markdown@3.3.3", "BSD 3-Clause License"},
    {"marshmallow", "3.9.1", "pypi", "pkg:pypi/marshmallow@3.9.1", "MIT License"},
    {"marshmallow-enum", "1.5.1", "pypi", "pkg:pypi/marshmallow-enum@1.5.1", "MIT License"},
    {"marshmallow-oneofschema", "2.1.0", "pypi", "pkg:pypi/marshmallow-oneofschema@2.1.0", "MIT License"},
    {"marshmallow-sqlalchemy", "0.23.1", "pypi", "pkg:pypi/marshmallow-sqlalchemy@0.23.1", "MIT License"},
    {"natsort", "7.1.0", "pypi", "pkg:pypi/natsort@7.1.0", "MIT License"},
    {"netifaces", "0.10.9", "pypi", "pkg:pypi/netifaces@0.10.9", "MIT License"},
    {"oslo.config", "8.0.2", "pypi", "pkg:pypi/oslo.config@8.0.2", "Apache License, Version 2.0"},
    {"oslo.i18n", "4.0.1", "pypi", "pkg:pypi/oslo.i18n@4.0.1", "Apache License, Version 2.0"},
    {"Paste", "3.4.0", "pypi", "pkg:pypi/paste@3.4.0", "MIT License"},
    {"PasteDeploy", "2.1.0", "pypi", "pkg:pypi/pastedeploy@2.1.0", "MIT License"},
    {"pbr", "5.4.5", "pypi", "pkg:pypi/pbr@5.4.5", "Apache License, Version 2.0"},
    {"pdfme", "0.4.4", "pypi", "pkg:pypi/pdfme@0.4.4", "MIT License"},
    {"pendulum", "2.1.2", "pypi", "pkg:pypi/pendulum@2.1.2", "MIT License"},
    {"prison", "0.1.3", "pypi", "pkg:pypi/prison@0.1.3", "MIT License"},
    {"prometheus_client", "0.9.0", "pypi", "pkg:pypi/prometheus-client@0.9.0", "Apache License, Version 2.0"},
    {"pyhaproxy", "0.3.7", "pypi", "pkg:pypi/pyhaproxy@0.3.7", "MIT License"},
    {"pymongo", "3.10.1", "pypi", "pkg:pypi/pymongo@3.10.1", "Apache License, Version 2.0"},
    {"python3-openid", "3.2.0", "pypi", "pkg:pypi/python3-openid@3.2.0", "Apache License, Version 2.0"},
    {"python-daemon", "2.2.4", "pypi", "pkg:pypi/python-daemon@2.2.4", "Apache License, Version 2.0"},
    {"python-editor", "1.0.4", "pypi", "pkg:pypi/python-editor@1.0.4", "Apache License, Version 2.0"},
    {"python-nvd3", "0.15.0", "pypi", "pkg:pypi/python-nvd3@0.15.0", "MIT License"},
    {"python-slugify", "4.0.1", "pypi", "pkg:pypi/python-slugify@4.0.1", "MIT License"},
    {"pytzdata", "2020.1", "pypi", "pkg:pypi/pytzdata@2020.1", "MIT License"},
    {"redis-py-cluster", "2.1.0", "pypi", "pkg:pypi/redis-py-cluster@2.1.0", "MIT License"},
    {"repoze.lru", "0.7", "pypi", "pkg:pypi/repoze.lru@0.7", "Modified BSD 3-Clause License (Python Module - repose.lru)"},
    {"retrying", "1.3.3", "pypi", "pkg:pypi/retrying@1.3.3", "Apache License, Version 2.0"},
    {"rich", "9.2.0", "pypi", "pkg:pypi/rich@9.2.0", "MIT License"},
    {"Routes", "2.4.1", "pypi", "pkg:pypi/routes@2.4.1", "BSD 3-Clause License"},
    {"SecretStorage", "3.1.2", "pypi", "pkg:pypi/secretstorage@3.1.2", "BSD 3-Clause License"},
    {"setproctitle", "1.2", "pypi", "pkg:pypi/setproctitle@1.2", "BSD 3-Clause License"},
    {"setuptools_scm", "6.0.1", "pypi", "pkg:pypi/setuptools-scm@6.0.1", "MIT License"},
    {"SQLAlchemy-JSONField", "1.0.0", "pypi", "pkg:pypi/sqlalchemy-jsonfield@1.0.0", "Apache License, Version 2.0"},
    {"SQLAlchemy-Utils", "0.36.8", "pypi", "pkg:pypi/sqlalchemy-utils@0.36.8", "BSD 3-Clause License"},
    {"sqlparse", "0.3.1", "pypi", "pkg:pypi/sqlparse@0.3.1", "BSD 3-Clause License"},
    {"stevedore", "1.32.0", "pypi", "pkg:pypi/stevedore@1.32.0", "Apache License, Version 2.0"},
    {"swagger_ui_bundle", "0.0.8", "pypi", "pkg:pypi/swagger-ui-bundle@0.0.8", "Apache License, Version 2.0"},
    {"tenacity", "6.2.0", "pypi", "pkg:pypi/tenacity@6.2.0", "Apache License, Version 2.0"},
    {"termcolor", "1.1.0", "pypi", "pkg:pypi/termcolor@1.1.0", "MIT License"},
    {"text-unidecode", "1.3", "pypi", "pkg:pypi/text-unidecode@1.3", "Artistic License 1.0 or GNU General Public License (GPL) Version 2"},
    {"thrift", "0.13.0", "pypi", "pkg:pypi/thrift@0.13.0", "Apache License, Version 2.0"},
    {"typing", "3.7.4.1", "pypi", "pkg:pypi/typing@3.7.4.1", "Python Software Foundation License Version 2"},
    {"unicodecsv", "0.14.1", "pypi", "pkg:pypi/unicodecsv@0.14.1", "BSD 2-Clause License"},
    {"WALinuxAgent", "", "pypi", "pkg:pypi/walinuxagent", "Apache License, Version 2.0"},
    {"WebOb", "1.8.6", "pypi", "pkg:pypi/webob@1.8.6", "MIT License"},
    {"QRCode.js", QRCODE_JS_VERSION_STRING, "generic", QRCODE_JS_PURL, QRCODE_JS_LICENSE},
    {"racoon2", RACOON2_VERSION_STRING, "generic", RACOON2_PURL, RACOON2_LICENSE},
    {"Ratchet", RATCHET_VERSION_STRING, "generic", RATCHET_PURL, RATCHET_LICENSE},
    {"react", REACT_VERSION_STRING, "generic", REACT_PURL, REACT_LICENSE},
    {"redis", REDIS_VERSION_STRING, "generic", REDIS_PURL, REDIS_LICENSE},
    {"SSLeay", SSLEAY_VERSION_STRING, "generic", SSLEAY_PURL, SSLEAY_LICENSE},
    {"Symfony", SYMFONY_VERSION_STRING, "generic", SYMFONY_PURL, SYMFONY_LICENSE},
    {"uthash", UTHASH_VERSION_STRING, "generic", UTHASH_PURL, UTHASH_LICENSE},
    {"Xdelta", XDELTA_VERSION_STRING, "generic", XDELTA_PURL, XDELTA_LICENSE},
    {"Xen-API", XEN_API_VERSION_STRING, "generic", XEN_API_PURL, XEN_API_LICENSE},
    {"Yahoo User Interface", YAHOO_USER_INTERFACE_VERSION_STRING, "generic", YAHOO_USER_INTERFACE_PURL, YAHOO_USER_INTERFACE_LICENSE},
    {"yajl", YAJL_VERSION_STRING, "generic", YAJL_PURL, YAJL_LICENSE},
};

int main() {
    const std::size_t n = sizeof(kComponents)/sizeof(kComponents[0]);
    std::printf("netscaler-gap-probe: %zu components\n", n);
    for (std::size_t i = 0; i < n; ++i)
        std::printf("%-9s %-45s %-18s %s | %s\n", kComponents[i].ecosystem, kComponents[i].name, kComponents[i].version, kComponents[i].purl, kComponents[i].license);
    return 0;
}
