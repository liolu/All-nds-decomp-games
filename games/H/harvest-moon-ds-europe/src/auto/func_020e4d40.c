#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x1E];
} Ent;
extern Ent data_022ba150[];
void func_020e4d40(s32 arg0) {
    data_022ba150[arg0].flags |= 0xC;
}
