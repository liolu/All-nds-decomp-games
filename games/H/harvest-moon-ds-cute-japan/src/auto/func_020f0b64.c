#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x1E];
} Ent;
extern Ent data_022e8468[];
void func_020f0b64(s32 arg0) {
    data_022e8468[arg0].flags |= 0xC;
}
