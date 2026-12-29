/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a5];
    s8 unk_1a5;
} Unk1;

typedef struct {
    u8 unk_00[0xa6];
    u16 unk_a6;
} Obj;

s32 func_02004950();                                /* extern */
M2C_UNK func_02004d60();                            /* extern */
M2C_UNK func_0210c0bc(u16);                         /* extern */
M2C_UNK func_0210c0cc(u16);                         /* extern */
s32 func_0210c61c(s32);                             /* extern */

void func_02004f54(void) {
    func_0210c0cc(((Obj *) &data_02136fb0)->unk_a6);
    if (func_0210c61c(0xD01) == 0) {
        ((Unk1 *) &data_02136eb0)->unk_1a5 = 1;
    }
    func_0210c0bc(((Obj *) &data_02136fb0)->unk_a6);
    if (func_02004950() == 0) {
        func_02004d60();
    }
}
