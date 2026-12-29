/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Obj;

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02093180();           /* extern */
M2C_UNK func_02109344();     /* extern */
M2C_UNK func_021093b0();   /* extern */
M2C_UNK func_021094a0();                   /* extern */
M2C_UNK func_02109538();         /* extern */

void func_020930e8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 temp_r1;

    func_02109538(&data_02137e8c, *(PAIR8 *) (&data_02137ed0));
    func_02109344(&data_02137e8c, arg1 * 4, 0);
    func_021093b0(&data_02137e8c, sp0, 4);
    temp_r1               = ((Obj *) sp0)->unk_00 + (arg2 * 4);
    ((Obj *) sp0)->unk_00 = temp_r1;
    func_02109344(&data_02137e8c, temp_r1, 0);
    func_021093b0(&data_02137e8c, sp0, 4);
    func_021094a0(&data_02137e8c);
    func_02093180(arg0, ((Obj *) sp0)->unk_00, 1);
}
