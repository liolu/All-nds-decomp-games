/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SBIsNullServer();                          /* extern */
s32 SBAllocServer(void *, s32, u16);          /* extern */
s32 ParseServer(void *, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK ParseServerIPPort(void *, M2C_UNK, s32, s32 *, u16 *); /* extern */
s32 SBServerListNth(void *, s32);               /* extern */
s32 SBServerListFindServerByIP(void *, s32, u16);          /* extern */
M2C_UNK SBServerListAppendServer(void *, s32);           /* extern */

s32 ProcessPushServer(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp8;
    u16 sp4;
    s32 var_r5;
    s32 temp_r0;

    if (arg2 < 5) {
        return 4;
    }
    ParseServerIPPort(arg0, arg1, arg2, &sp8, &sp4);
    temp_r0 = SBServerListFindServerByIP(arg0, sp8, sp4);
    if (temp_r0 == -1) {
        var_r5 = SBAllocServer(arg0, sp8, sp4);
        if (SBIsNullServer() != 0) {
            return 5;
        }
        goto block_6;
    }
    var_r5 = SBServerListNth(arg0, temp_r0);
block_6:
    if (ParseServer(arg0, var_r5, arg1, arg2, 0) < 0) {
        return 4;
    }
    if (temp_r0 == -1) {
        SBServerListAppendServer(arg0, var_r5);
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 1, var_r5, M2C_FIELD(arg0, s32 *, 0x494));
    return 0;
}
