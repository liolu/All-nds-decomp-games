/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020ad0b8();            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02224d8c;
extern M2C_UNK data_ov052_02224e6c;
extern M2C_UNK data_ov052_022254b0;

void func_ov052_02222adc(void *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    func_020bceb8(sp0, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
    func_020acb28(arg0 + 0x1C, 1);
    if (arg1 == 0) {
        func_020ad0b8(arg0 + 0x1C, 1, 5);
    } else {
        func_020ad0b8(arg0 + 0x1C, 0, 5);
    }
    func_020a3818(sp8, (M2C_UNK *) ((s8 *) &data_ov052_02224e6c + (0xC * M2C_FIELD(arg0, s32 *, 0x28))));
    func_020abd84(arg0 + 0x1C, sp8, 1);
    func_020abdb8(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov052_02224d8c + (M2C_FIELD(arg0, s32 *, 0x28) * 4))));
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    M2C_FIELD(arg0, s8 *, 0x25) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_022254b0));
}
