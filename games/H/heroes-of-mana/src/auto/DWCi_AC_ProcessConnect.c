#include "m2c.h"

s32 DWCi_AC_GetState();
s32 DWCi_AC_GetWork(s32);
s32 DWCi_AC_Connect();
s32 DWCi_AC_PrepareConnect();

s32 DWCi_AC_ProcessConnect(void) {
    s32 state;

    state = DWCi_AC_GetState();
    DWCi_AC_GetWork(0x10);
    switch (state) {                               /* irregular */
        case 7:
            state = DWCi_AC_PrepareConnect();
            break;
        case 8:
            state = DWCi_AC_Connect();
            break;
    }
    return state;
}
