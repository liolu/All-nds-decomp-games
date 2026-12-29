/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5ac];
    s32 unk_5ac;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_020d8618();                                /* extern */
s32 func_020d86c8();                                /* extern */
M2C_UNK func_020d87f0();                            /* extern */
M2C_UNK func_020d880c(M2C_UNK);                     /* extern */

void func_020d8734(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        func_020d87f0();
        func_020d880c(9);
        return;
    }
    if (((Unk1 *) &data_02142cc0)->unk_5ac != 0) {
        if (func_020d86c8() == 0) {
            func_020d880c(9);
        }
    } else if (func_020d8618() == 0) {
        func_020d880c(9);
    }
}
