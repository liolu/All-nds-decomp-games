/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 strlen(s32);                             /* extern */
s32 strncmp(s32, s32, u32);                   /* extern */
M2C_UNK SBSetLastListErrorPtr(void *, s32);           /* extern */
M2C_UNK SBServerListDisconnect(void *);                /* extern */
extern s32 data_ov123_020dbd78;
extern s32 data_ov123_020e1634;

void ErrorDisconnect(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r5 > 0) {
        temp_r6 = data_ov123_020dbd78;
        if ((u32) temp_r5 > strlen(temp_r6)) {
            temp_r7   = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r5_2 = data_ov123_020dbd78;
            if (strncmp(temp_r7, temp_r5_2, strlen(temp_r5_2)) == 0) {
                SBSetLastListErrorPtr(arg0, temp_r7 + strlen(temp_r6));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 5, data_ov123_020e1634,
                                                                               M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 4, data_ov123_020e1634,
                                                                   M2C_FIELD(arg0, s32 *, 0x494));
    SBServerListDisconnect(arg0);
}
