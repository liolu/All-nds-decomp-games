#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb];
    u8 unk_0b;
} Obj;

M2C_UNK func_0200ea0c(M2C_UNK, M2C_UNK, u8);        /* extern */

void func_02090b54(M2C_UNK arg0, M2C_UNK arg1) {
    func_0200ea0c(arg0, arg1, ((Obj *) data_027e000c)->unk_0b);
}
