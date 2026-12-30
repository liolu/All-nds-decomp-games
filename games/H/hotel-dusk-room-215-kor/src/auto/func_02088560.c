#include "m2c.h"

void func_02007d24();
void func_02084974();
s32 func_02084140();
void func_02089728();
void func_0208abf0();
extern M2C_UNK data_020e2a2c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;

void func_02088560(void *arg0) {
    s16 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
        func_02007d24(&data_020fde48);
        M2C_FIELD(arg0, u8 *, 0x84) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_02084974(&data_020fe9bc, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), 1, 1);
    func_02084140(&data_020fe9bc, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0));
    func_02084974(&data_020fe9bc, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 0) + 0x64), 1, 1);
    func_02084140(&data_020fe9bc, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) (M2C_FIELD(arg0, s32 *, 0) + 0x64));
    if (M2C_FIELD(arg0, s16 *, 0x26) != 0) {
        M2C_FIELD(arg0, s16 *, 0x26) = 0;
        func_02089728(M2C_FIELD(arg0, s32 *, 0x98));
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x126);
    if (temp_r1 != -1) {
        func_0208abf0(&data_02101f88, (s32) (u16) temp_r1, (s32) (u8) M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s16 *, 0x126) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
}
