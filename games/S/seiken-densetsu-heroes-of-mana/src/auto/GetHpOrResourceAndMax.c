/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

int Units_FindByTagId(int);
extern u8 data_ov003_020a8580;
typedef struct {
    u8 p[0x10];
    u16 hp;
    u16 max;
    u8 q[0x20];
} U;
typedef struct {
    u8 p[0x24];
    U *units;
} G;
extern G *data_02038538;

void GetHpOrResourceAndMax(int a, int *hp, int *max) {
    int v;
    int i = Units_FindByTagId(a);
    if (i == -1) {
        v   = 0;
        *hp = 0;
    } else {
        *hp = data_02038538->units[i].hp;
        v   = data_02038538->units[i].max;
    }
    *max = v;
}
