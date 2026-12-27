#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x1E];
} Ent;
extern Ent data_022c4d50[];
void func_020efcc8(s32 arg0) {
    data_022c4d50[arg0].flags |= 0xC;
}
