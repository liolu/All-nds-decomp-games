/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211b2c4[];

typedef struct {
    u8 *ptr;
    u32 size;
} E;
typedef struct {
    u8 p[0xC];
    u32 size;
} R;
typedef struct {
    u8 p[0xC8];
    u8 *work;
} W;
extern E data_02137268[6];
extern R data_0213ad74;
extern u8 data_0213ade4[];
extern W data_0213b2b4;
void func_0206fe7c(void *, s32, u8, s32, void *);
void *func_02104778(s32, u32, s32);
void func_021060b8(void *, void *, u32);
void func_02006598(void) {
    u8 *p     = data_0213b2b4.work;
    u8 *id    = data_0211b2c4;
    u32 total = 0;
    u32 i;
    u8 *buf;
    for (i = 1; i < 6; i++) {
        func_0206fe7c(data_0213ade4, 3, *id++, 1, p);
        data_02137268[i].size = data_0213ad74.size;
        total += data_0213ad74.size;
        p += data_0213ad74.size;
    }
    buf = func_02104778(0, total, 4);
    func_021060b8(data_0213b2b4.work, buf, total);
    for (i = 1; i < 6; i++) {
        data_02137268[i].ptr = buf;
        buf += data_02137268[i].size;
    }
    data_02137268[0] = data_02137268[1];
}
