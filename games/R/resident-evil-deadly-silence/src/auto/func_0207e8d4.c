#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
} Obj;

void func_0207e8d4(Obj *arg0) {
    arg0->unk_07                        = (u8) (arg0->unk_07 & ~0x10);
    M2C_FIELD(arg0->unk_00, u8 *, 0x92) = 0xFF;
}
