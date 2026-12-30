/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_EndParent(s32 *);
s32 DWCi_MOV_WH_SetError();
extern s32 DWCi_MOV_WH_StateOutEndParent;

s32 DWCi_MOV_WH_StateInEndParent(void) {
    if (WM_EndParent(&DWCi_MOV_WH_StateOutEndParent) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
