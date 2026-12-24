/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02056074();
void func_02053330();
void func_02011128();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_0205dd0c(void *arg0) {
    void *temp_r4;
    void *temp_r0_4;
    void *temp_r0_3;
    void *temp_r0_2;
    void *temp_r0;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    temp_r4 = M2C_FIELD(temp_r0, void **, 0x68);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x84);
    switch (temp_r5) {                              /* irregular */
        case 0:
            if (func_02056074(temp_r4 + 0xDC) != 0) {
                temp_r0_2                        = (void *) func_02056074(temp_r4 + 0xDC);
                M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) (0x20 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3));
            }
            break;
        case 1:
            if (func_02056074(temp_r4 + 0x194) != 0) {
                temp_r0_3                        = (void *) func_02056074(temp_r4 + 0x194);
                M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) (0x20 | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3));
            }
            break;
        case 2:
            if (func_02056074(temp_r4 + 0x24C) != 0) {
                temp_r0_4                        = (void *) func_02056074(temp_r4 + 0x24C);
                M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) (0x20 | (M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3));
            }
            break;
    }
    if (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) {
        func_02053330((s32) &data_021e1a3c, 2);
    }
    M2C_FIELD(temp_r4, s32 *, 0x330) = temp_r5;
    M2C_FIELD(temp_r4, s32 *, 0x32C) = 0xA;
    func_02011128((s32) &data_021818e4, 0x143, 0x7F);
}
