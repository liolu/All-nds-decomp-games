/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk0;
    u32 total;
    u8 unk_08[0x14];
    u32 pending;
} Data;

extern Data data_021374cc;

void func_02085c1c(void) {
    data_021374cc.total += data_021374cc.pending;
    if (data_021374cc.total > 9999999) {
        data_021374cc.pending = 9999999;
    }
    data_021374cc.pending = 0;
}
