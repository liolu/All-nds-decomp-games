#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Obj;

u16 func_02090b0c(Obj *arg0) {
    return (u16) ((arg0->unk_44 + 0x800) & 0xFFF);
}
