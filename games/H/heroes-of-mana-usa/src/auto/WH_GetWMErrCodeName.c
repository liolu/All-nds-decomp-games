/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern char *sWmErrCodeNames[];
extern char sNotAvailableName[];
char *WH_GetWMErrCodeName(s32 code) {
    if (code >= 0 && (u32) code < 0x17) {
        return sWmErrCodeNames[code];
    }
    return sNotAvailableName;
}
