#include "m2c.h"

s32 func_020b519c(s32, u8, u8);                     /* extern */
s32 func_020b5284(s32);                             /* extern */
M2C_UNK func_020b55e4(s32, s32, u8, u8);            /* extern */
void *func_020bc0bc();                              /* extern */
M2C_UNK func_020bc0e8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020f1e48(void *);                      /* extern */
extern M2C_UNK data_021c0e2c;

void func_020b2af0(s32 arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020bc0bc();
    if (M2C_FIELD(temp_r0, volatile u16 *, 2) == 0) {
        return;
    }
    temp_r0_2 = func_020b5284(arg0);
    func_020b55e4(func_020b519c(temp_r0_2, M2C_FIELD(temp_r0, volatile u8 *, 0), M2C_FIELD(temp_r0, volatile u8 *, 1)),
                  temp_r0_2, M2C_FIELD(temp_r0, volatile u8 *, 0), M2C_FIELD(temp_r0, volatile u8 *, 1));
    if ((M2C_FIELD(&data_021c0e2c, void **, 0) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021c0e2c, void **, 0), s32 *, 4) == arg0)) {
        func_020f1e48(M2C_FIELD(&data_021c0e2c, void **, 0) + 0x50);
    }
    if ((M2C_FIELD(&data_021c0e2c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021c0e2c, void **, 4), s32 *, 4) == arg0)) {
        func_020f1e48(M2C_FIELD(&data_021c0e2c, void **, 4) + 0x50);
    }
    func_020bc0e8(arg0, 0, 0, 0, 0);
}
