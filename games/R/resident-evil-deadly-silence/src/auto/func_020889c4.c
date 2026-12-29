/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

M2C_UNK func_02014908();                            /* extern */
M2C_UNK func_02083964(s32);                         /* extern */
M2C_UNK func_020882e4();                            /* extern */
M2C_UNK func_02088a20();                            /* extern */
M2C_UNK func_0208d61c(s32);                         /* extern */
M2C_UNK func_020b72d0();                            /* extern */

void func_020889c4(void) {
    if (((Obj *) &data_021375ac)->unk_64 != 0) {
        func_020882e4();
        func_02014908();
        func_0208d61c(((Obj *) &data_021375ac)->unk_64);
        func_02083964(((Obj *) &data_021375ac)->unk_64 + 0x4C8);
        func_020b72d0();
        func_02088a20();
    }
}
