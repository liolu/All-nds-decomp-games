/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200d0dc();
void func_02048edc();
void func_02047904();
void func_01ff80c4();
void func_02048838();
void func_01ff80e0();
void func_0200cd8c();
void func_02040db0();
extern M2C_UNK data_0215d148;
extern M2C_UNK data_021e0e78;
extern M2C_UNK data_021e0ef4;
extern M2C_UNK data_021e4c50;

s32 func_02048d50(s32 arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215d148;
    if (M2C_FIELD(arg0, u8 *, 0x1AE) != 0) {
        func_0200d0dc(arg0 + 0x19C, (s32) &data_021e4c50);
    }
    func_02048edc(arg0);
    temp_r0 = *M2C_FIELD(arg0, s32 **, 0x1C0);
    if (temp_r0 != 0) {
        func_02047904(temp_r0, 0);
        func_01ff80c4(arg0 + 0x1C0, 0);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1C4) << 0xB) >> 0x1F) != 0) {
        func_02048838((s32) &data_021e0ef4, arg0);
    }
    func_01ff80e0((s32) M2C_FIELD(arg0, s32 **, 0x1C0), arg0 + 0x1C0);
    func_0200cd8c(arg0 + 0x19C);
    func_02040db0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)           = (M2C_UNK *) M2C_FIELD(&data_021e0e78, M2C_UNK **, 0);
    M2C_FIELD(&data_021e0e78, M2C_UNK **, 0) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021e0e78, u16 *, 4) += 1;
    return arg0;
}
