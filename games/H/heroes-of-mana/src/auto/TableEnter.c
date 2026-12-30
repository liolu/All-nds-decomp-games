/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct Obj {
    s32 **list;
    s32 a;
    s32 b;
    s32 (*fn)(s32, s32);
    s32 c;
} Obj;
extern u8 data_ov123_020d9ba0[];
extern u8 data_ov123_020d9b94[];
void __msl_assertion_failed(void *, void *, s32, s32);
s32 ArraySearch(void *, s32, s32, s32, s32);
void ArrayAppend(void *, s32);
void ArrayReplaceAt(void *, s32, s32);
void TableEnter(Obj *o, s32 arg) {
    s32 idx;
    s32 r;
    if (o == 0) {
        __msl_assertion_failed(data_ov123_020d9ba0, data_ov123_020d9b94, 0, 0x71);
    }
    if (o == 0) {
        return;
    }
    idx = o->fn(arg, o->a);
    r   = ArraySearch(o->list[idx], arg, o->c, 0, 0);
    if (r == -1) {
        ArrayAppend(o->list[idx], arg);
    } else {
        ArrayReplaceAt(o->list[idx], arg, r);
    }
}
