#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x1E];
} Ent;
extern Ent data_022c8e2c[];
void func_020d720c(s32 arg0) {
    data_022c8e2c[arg0].flags |= 0xC;
}
