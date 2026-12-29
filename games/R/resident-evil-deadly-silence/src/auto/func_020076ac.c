#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3e70];
    s32 unk_3e70;
} Obj;

M2C_UNK func_0200e098(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020076ac(M2C_UNK arg0) {
    func_0200e098(((Obj *) data_02137298)->unk_3e70, arg0, 0);
}
