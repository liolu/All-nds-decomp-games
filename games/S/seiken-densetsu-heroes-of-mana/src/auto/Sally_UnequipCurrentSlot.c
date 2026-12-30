#include "m2c.h"

typedef struct F {
    u32 p : 2;
    u32 c : 1;
    u32 p2 : 20;
    u32 sel : 3;
    u32 hi : 6;
} F;
typedef struct G {
    u8 pad[0x488];
    F f;
} G;
typedef struct H {
    u8 pad[0x24];
    u8 *p;
} H;
typedef struct K {
    u8 pad[0x80];
    u16 idx;
} K;
void Sally_AddItemToInventory(s32);
void Sally_RebuildItemList(s32);
extern G data_ov112_020e7668;
extern H *data_02038538;
extern K data_ov112_020e7a68;

void Sally_UnequipCurrentSlot(void) {
    s32 i;
    u8 v;
    u8 *a;
    switch (data_ov112_020e7668.f.sel) {
        case 0:
            i = 0;
            break;
        case 1:
            i = 1;
            break;
        case 2:
            i = 2;
            break;
        default:
            return;
    }
    a = data_02038538->p + data_ov112_020e7a68.idx * 0x34 + 0xC;
    v = a[i];
    if (v == 0) {
        return;
    }
    a[i] = 0;
    Sally_AddItemToInventory(v);
    Sally_RebuildItemList(1);
    data_ov112_020e7668.f.c = 1;
}
