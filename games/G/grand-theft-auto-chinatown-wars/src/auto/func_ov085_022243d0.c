/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov085_02224444(); /* extern */
extern M2C_UNK data_ov085_02229128;
extern M2C_UNK data_ov085_0222933c;
extern M2C_UNK data_ov085_02229b18;

void func_ov085_022243d0(void *arg0, s32 arg1) {
    s32 sp18[3];

    func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov085_0222933c + (0xC * arg1)));
    func_ov085_02224444(arg0, sp18, *((M2C_UNK *) ((s8 *) &data_ov085_02229128 + (arg1 * 4))));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    func_020a719c(arg0 + 0x1C, 1);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229b18));
}
