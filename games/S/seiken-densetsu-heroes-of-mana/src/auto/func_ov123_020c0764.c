/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct Obj {
    void *a;
    void *b;
    void *items[2];
    void *c;
    u8 pad[8];
    u8 idx;
} Obj;
void func_ov123_020c4bc8(void *);
void func_ov123_020c5a58(void *);
void func_ov123_020c71f0(s32, s32);
void func_ov123_020c6070(Obj **);
extern u8 data_ov123_020d3c00[];
extern Obj *data_ov123_020dfba4;
void func_ov123_020c0764(s32 arg0) {
    Obj *o;
    s32 i;
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    func_ov123_020c4bc8(data_ov123_020dfba4->a);
    func_ov123_020c4bc8(data_ov123_020dfba4->b);
    o = data_ov123_020dfba4;
    i = 0;
    if (i < data_ov123_020d3c00[o->idx]) {
        do {
            if (o->items[i] != 0) {
                func_ov123_020c4bc8(o->items[i]);
            }
            o = data_ov123_020dfba4;
            i++;
        } while (i < data_ov123_020d3c00[o->idx]);
    }
    func_ov123_020c5a58(o->c);
    func_ov123_020c71f0(1, arg0);
    func_ov123_020c6070(&data_ov123_020dfba4);
}
