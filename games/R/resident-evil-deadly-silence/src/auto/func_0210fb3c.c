#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_0210fb3c(Obj *arg0) {
    arg0->unk_00        = (s32) ((s32) (*(u16 *) 0x04000204 & 0xC) >> 2);
    arg0->unk_04        = (s32) ((s32) (*(u16 *) 0x04000204 & 0x10) >> 4);
    *(u16 *) 0x04000204 = (*(u16 *) 0x04000204 & ~0xC) | 0xC;
    *(u16 *) 0x04000204 &= ~0x10;
}
