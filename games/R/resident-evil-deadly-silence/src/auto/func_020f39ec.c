/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    u32 unk_10;
} Obj;

M2C_UNK func_020f356c(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
s32 func_020f35e0(s32, u32);                        /* extern */
M2C_UNK func_020f3630(M2C_UNK *);                   /* extern */

void func_020f39ec(void) {
    ((Obj *) &data_02154390)->unk_04 =
        func_020f35e0(((Obj *) &data_02154390)->unk_0c, (u32) ((Obj *) &data_02154390)->unk_10 >> 4);
    func_020f3630(&data_02154390);
    func_020f356c(&data_02154390, &data_02154394, 0, ((Obj *) &data_02154390)->unk_08);
}
