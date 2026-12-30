#include "m2c.h"
typedef struct {
    u8 pad[0x514];
    u32 b0 : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 1;
    u32 b12 : 1;
    u32 b13 : 8;
    u32 b21 : 1;
    u32 b22 : 1;
    u32 b23 : 9;
    u32 c0 : 8;
    u32 c1 : 8;
    u32 c2 : 8;
    u32 c3 : 8;
    u8 d0;
    u8 d1;
} R;
typedef struct {
    u8 pad[0x1e];
    u16 h1e;
    u16 h20;
} Q;
extern R data_ov114_020e11e8;
extern Q data_ov114_020e16e8;
void SaveSelect_InitState(void) {
    data_ov114_020e11e8.b8  = 0;
    data_ov114_020e11e8.b11 = 0;
    data_ov114_020e11e8.b9  = 1;
    data_ov114_020e11e8.b10 = 1;
    data_ov114_020e11e8.c0  = 0xf;
    data_ov114_020e11e8.c1  = 0xf;
    data_ov114_020e11e8.c2  = 0xf;
    data_ov114_020e11e8.c3  = 0xf;
    data_ov114_020e16e8.h1e = 0;
    data_ov114_020e11e8.d1  = 0;
    data_ov114_020e11e8.d0  = 0;
    data_ov114_020e11e8.b12 = 0;
    data_ov114_020e16e8.h20 = 0;
    data_ov114_020e11e8.b13 = 1;
    data_ov114_020e11e8.b22 = 0;
}
