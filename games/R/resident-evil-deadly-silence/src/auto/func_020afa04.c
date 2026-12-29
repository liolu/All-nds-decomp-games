/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
} Obj;

void func_020047cc();
s32 func_020045d0();
s32 func_02004608();                                /* extern */
M2C_UNK func_021061d8(); /* extern */

s32 func_020afa04(void) {
    s32 var_r9;
    s32 var_r8;
    u32 temp_r0;

    var_r9 = 0;
    var_r8 = 0;
    func_021061d8(&data_0213ae0c, var_r8, 0x40);
loop_1:
    func_020047cc(1, 0, &data_0213ae0c, 0x40);
    temp_r0 = func_02004608() + 1;
    switch (temp_r0) {
        case 1:
        case 4:
            break;
        default:
            break;
        case 3:
            func_021061d8(&data_0213ae0c, 0, 0x40);
            var_r9 |= 0x8000;
            if (func_020045d0(1, 0) != 0) {
                var_r8 = 1;
                goto loop_1;
            }
            break;
        case 0:
            ((Obj *) &data_0213b2b4)->unk_0a = 2;
            break;
        case 2:
            if (var_r8 != 0) {
                var_r9 |= 0x80000000;
            }
            break;
    }
    return var_r9;
}
