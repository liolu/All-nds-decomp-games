/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_021226b8;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Obj;

void func_020b6820();
extern void *data_0213daa8;

s32 func_020b2a2c(void) {
    s32 temp_r2;
    u16 temp_r1;
    u8 temp_ip;

    temp_ip = ((Obj *) data_0213daa8)->unk_02;
    temp_r2 = ((Obj *) data_0213daa8)->unk_03 * 2;
    temp_r1 = *(u16 *) ((s8 *) &data_021226b8 + temp_r2);
    data_0213daa8 += 4;
    func_020b6820((s32) (u16) (temp_ip + temp_r1), temp_r1, temp_r2);
    return 1;
}
