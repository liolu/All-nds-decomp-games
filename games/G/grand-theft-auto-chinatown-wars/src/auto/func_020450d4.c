/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_0200d0dc();
void func_0200cd8c();
void func_02001870();
void func_01ff80e0();
void func_02044a90();
extern M2C_UNK data_0215c404;
extern M2C_UNK data_021e0e14;
extern M2C_UNK data_027e01ac;

s32 func_020450d4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215c404;
    temp_r2                        = *M2C_FIELD(arg0, void ***, 0x9C);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
    func_01ff80c4(arg0 + 0xA0, 0);
    func_01ff80c4(arg0 + 0x9C, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r0 != 0) {
        func_0200d0dc(temp_r0, (s32) &data_027e01ac);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0xA8);
        if (temp_r5 != 0) {
            func_0200cd8c(temp_r5);
            func_02001870(temp_r5);
        }
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xA4), arg0 + 0xA4);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xA0), arg0 + 0xA0);
    func_01ff80e0((s32) M2C_FIELD(arg0, void ***, 0x9C), arg0 + 0x9C);
    func_02044a90(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e14, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e14, M2C_UNK **, 0) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021e0e14, u16 *, 4) += 1;
    return arg0;
}
