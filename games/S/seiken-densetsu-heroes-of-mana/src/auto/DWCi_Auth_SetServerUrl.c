#include "m2c.h"

extern s32 sDwcAuthConfig;

void DWCi_Auth_SetServerUrl(s32 url) {
    sDwcAuthConfig = url;
}
