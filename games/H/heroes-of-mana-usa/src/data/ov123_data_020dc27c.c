/* compiler: 2.0/sp1p5 */
#include "m2c.h"

char kDwcPostFirstFormat[4]    = "%s=";
char kDwcPostNextFormat[8]     = "&%s=";
char kDwcHeaderFormat[12]      = "%s: %s\r\n";
char kDwcPostRequestFormat[84] = "POST /%s HTTP/1.0\r\nContent-type: application/x-www-form-urlencoded\r\nHost: %s\r\n\r\n";
