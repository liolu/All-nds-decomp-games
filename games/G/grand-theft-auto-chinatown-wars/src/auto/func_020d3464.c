/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d4a68();
void func_01ff80c4();
s32 func_01ff95a0();
void func_020d4ce8();
extern M2C_UNK data_02168184;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021efbf4;
extern M2C_UNK data_027e0080;
s32 func_020d3464(s32 arg0, s32 arg1) {
    s32 sp4;
    s8 *new_var;
    sp4 = 0x4000;
    func_020d4a68(arg0, arg1 + 0x30, 8, (s32) (&sp4), 0);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_02168184;
    new_var                             = ((s8 *) arg0) + 0xA8;
    new_var                             = (*((M2C_UNK **) new_var) = &data_027e0080);
    *((s32 *) (((s8 *) new_var) + 4))   = (s32) ((*((s32 *) (((s8 *) new_var) + 4))) + 1);
    func_01ff80c4(arg0 + 0xA8, arg1);
    *((s32 *) (((s8 *) arg0) + 0x9C)) =
        (s32) (*((s32 *) func_01ff95a0((s32) (&data_021726e0), (s32) (*((u16 *) (0x28 + ((s8 *) (&data_021efbf4))))))));
    *((s8 *) (((s8 *) arg0) + 0xA0))  = 1;
    *((s16 *) (((s8 *) arg0) + 0x3C)) = 0;
    *((s16 *) (((s8 *) arg0) + 0x3E)) = 0x1400;
    func_020d4ce8(arg0, 0xA);
    *((s16 *) (((s8 *) arg0) + 0x78)) = 0x7FFF;
    *((s8 *) (((s8 *) arg0) + 0x81))  = 0;
    *((s8 *) (((s8 *) arg0) + 0x82))  = 4;
    *((s16 *) (((s8 *) arg0) + 0x74)) = 0;
    *((s8 *) (((s8 *) arg0) + 0xA3))  = 1;
    return arg0;
}
