/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_0211bd4c[];
extern s8 data_0211bb04[];
extern s8 data_0211bd64[];

extern u8 *data_0213ad2c;
extern s8 data_0213b1b4[];
void func_02103720(s8 *, s8 *);
void func_02010ebc(s8 *, void *);
void func_02010e3c(s8 *, void *);

void func_02011178(void *ent) {
    s8 *dst;
    s8 letter;
    u8 index = data_0213ad2c[0xA] - 0x15;

    func_02103720(data_0213b1b4, data_0211bd4c);
    letter = data_0211bb04[index - 1];
    dst    = &data_0213b1b4[0xF];
    *dst   = letter;
    func_02010ebc(data_0213b1b4, ent);
    func_02103720(data_0213b1b4, data_0211bd64);
    *dst = letter;
    func_02010e3c(data_0213b1b4, ent);
}
