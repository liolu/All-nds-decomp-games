#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x1E];
} Ent;
extern Ent data_022bb768[];
void func_020eb2e4(s32 arg0) {
    data_022bb768[arg0].flags |= 0xC;
}
