#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a6];
    u8 unk_2a6;
} Obj;

M2C_UNK func_02090234(u8);                          /* extern */

void func_0208d0ec(Obj *arg0) {
    func_02090234(arg0->unk_2a6);
}
