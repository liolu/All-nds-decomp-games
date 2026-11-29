/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct Obj {
    s32 **list;
    s32 a;
    s32 b;
    s32 (*fn)(s32, s32);
    s32 c;
} Obj;
extern u8 data_ov123_020d5420[];
extern u8 data_ov123_020d5414[];
void func_02023580(void *, void *, s32, s32);
s32 func_ov123_02075c80(void *, s32, s32, s32, s32);
void func_ov123_02075fcc(void *, s32);
void func_ov123_02075d4c(void *, s32, s32);
void func_ov123_020764b8(Obj *o, s32 arg) {
    s32 idx;
    s32 r;
    if (o == 0) {
        func_02023580(data_ov123_020d5420, data_ov123_020d5414, 0, 0x71);
    }
    if (o == 0) {
        return;
    }
    idx = o->fn(arg, o->a);
    r   = func_ov123_02075c80(o->list[idx], arg, o->c, 0, 0);
    if (r == -1) {
        func_ov123_02075fcc(o->list[idx], arg);
    } else {
        func_ov123_02075d4c(o->list[idx], arg, r);
    }
}
