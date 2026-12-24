/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0205adb8();
void func_02038384();
s32 func_0202ac30();                 /* extern */
M2C_UNK func_0202c03c();             /* extern */
M2C_UNK func_0202ec14();                         /* extern */
s32 func_02038374();                                /* extern */
extern s32 data_02111cec;
extern void *data_02111cf0;
extern M2C_UNK func_0205aed8;

s32 func_0205b010(void) {
    void *temp_r0_3;
    s32 var_r4;
    s32 temp_r0_4;
    void *temp_r3;
    void *temp_r2;
    void *temp_r2_2;
    s32 temp_r0_2;
    s32 temp_r0;

    temp_r0_3 = (void *) func_0202f368();
    var_r4    = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x38) += 1;
    temp_r0_4 = M2C_FIELD(temp_r0_3, s32 *, 0x34);
    if (temp_r0_4 == 0) {
        if (func_0202ac30(M2C_FIELD(temp_r0_3, void **, 0x28), 0) != 0) {
            M2C_FIELD(temp_r0_3, s32 *, 0x30) += 1;
            M2C_FIELD(temp_r0_3, s32 *, 0x34) += 1;
            func_0205adb8();
            if (data_02111cec == 0x11) {
                M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0x2C), s16 *, 0x1A) = 0x1F;
                func_0202c03c(M2C_FIELD(temp_r0_3, void **, 0x28), 0xE);
            } else {
                func_0202c03c(M2C_FIELD(temp_r0_3, void **, 0x28), 0xF);
            }
            func_0202ec14(M2C_FIELD(data_02111cf0, u16 *, 0x12));
        }
    } else {
        M2C_FIELD(temp_r0_3, s32 *, 0x34) = (s32) (temp_r0_4 + 1);
        if (M2C_FIELD(temp_r0_3, s32 *, 0x34) == 8) {
            M2C_FIELD(temp_r0_3, s32 *, 0x34) = 0;
            M2C_FIELD(temp_r0_3, s32 *, 0x38) = 0;
            if ((s32) M2C_FIELD(temp_r0_3, s32 *, 0x30) >= (s32) M2C_FIELD(data_02111cf0, u16 *, 0x10)) {
                var_r4 = 1;
            } else {
                temp_r3 = M2C_FIELD(temp_r0_3, void **, 0x20);
                M2C_FIELD(temp_r3, s16 *, 6) -= M2C_FIELD(data_02111cf0, u16 *, 0xC);
                M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0x24), s16 *, 6) =
                    (s16) (M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0x20), s16 *, 6) + 4);
                temp_r2 = M2C_FIELD(temp_r0_3, void **, 0x28);
                M2C_FIELD(temp_r2, s16 *, 6) -= M2C_FIELD(data_02111cf0, u16 *, 0xC);
            }
            if (data_02111cec == 0x11) {
                func_0202c03c(M2C_FIELD(temp_r0_3, void **, 0x28), 0xD);
                temp_r2_2 = M2C_FIELD(temp_r0_3, void **, 0x2C);
                M2C_FIELD(temp_r2_2, s16 *, 6) -= M2C_FIELD(data_02111cf0, u16 *, 0xC);
            } else {
                func_0202c03c(M2C_FIELD(temp_r0_3, void **, 0x28), 0x10);
            }
        }
    }
    temp_r0_2 = M2C_FIELD(temp_r0_3, s32 *, 0x34);
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    if (var_r4 != 1) {
        temp_r0 = func_02038374();
        if (temp_r0 != 2) {
            return temp_r0;
        }
    }
    func_02038384(0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &func_0205aed8;
    return (s32) &func_0205aed8;
}
