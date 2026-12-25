/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020496e8();
void func_020496b0();
void func_0203ab68();
void func_02040ab4();
s32 func_0204b388();
s32 func_0204b3e4();
void func_020491d0();
void func_0204b4b4();
M2C_UNK func_02049724();                   /* extern */
extern M2C_UNK data_0209ccd0;
extern M2C_UNK data_0209cce0;
extern M2C_UNK func_020496fc;

s32 func_02049110(s32 arg0) {
    s32 temp_r0;

    if ((func_020496e8(arg0) == 0) && (M2C_FIELD(arg0, s32 *, 0x78) == 0)) {
        func_020496b0(arg0);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
        func_0203ab68();
        func_02040ab4(2, 4, &func_020496fc, arg0, &data_0209ccd0);
        temp_r0                      = func_0204b388(arg0 + 0x14, 0x60);
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
        if (func_0204b3e4(temp_r0) == 0) {
            func_02049724(&data_0209cce0);
            func_020491d0(arg0);
            return 0;
        }
        func_0204b4b4(M2C_FIELD(arg0, s32 *, 0x10), arg0);
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) + 1);
    return 1;
}
