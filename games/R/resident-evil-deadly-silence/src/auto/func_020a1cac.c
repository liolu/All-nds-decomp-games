#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a8];
    s8 unk_7a8;
} Obj;

M2C_UNK func_02092dd4(M2C_UNK, M2C_UNK);            /* extern */

void func_020a1cac(void) {
    ((Obj *) &data_0214bcc0)->unk_7a8 = 2;
    func_02092dd4(0xDF, 0xFF);
}
