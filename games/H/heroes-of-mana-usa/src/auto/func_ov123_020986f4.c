#include "m2c.h"

extern u8 *data_ov123_020e1674;
extern u8 *data_ov123_020e1684;
extern u8 data_ov123_020dc510[];
extern u8 data_ov123_020dc3e8[];
extern u8 data_ov123_020dc49c[];
extern u8 data_ov123_020dc520[];

typedef void (*CbFn)(void *a, s32 b, s32 c);

void func_ov123_02096ca8(u8 *p);
void func_ov123_02095778(void);

void func_ov123_020986f4(void) {
    CbFn fn;
    s32 v;

    fn = *(CbFn *) (data_ov123_020e1674 + 0x1000 + 0x10C);
    if (data_ov123_020e1684 != NULL) {
        func_ov123_02096ca8(data_ov123_020e1684);
        fn(data_ov123_020dc510, (s32) data_ov123_020e1684, 0);
        data_ov123_020e1684 = NULL;
    }
    func_ov123_02095778();
    if (data_ov123_020e1674 == NULL) {
        return;
    }
    v = *(s32 *) (data_ov123_020e1674 + 0x1000 + 0x114);
    if (v != 0) {
        fn(data_ov123_020dc3e8, v, 0);
        *(s32 *) (data_ov123_020e1674 + 0x1000 + 0x114) = 0;
    }
    v = *(s32 *) (data_ov123_020e1674 + 0x1000 + 0x118);
    if (v != 0) {
        fn(data_ov123_020dc49c, v, 0);
        *(s32 *) (data_ov123_020e1674 + 0x1000 + 0x118) = 0;
    }
    fn(data_ov123_020dc520, (s32) data_ov123_020e1674, 0);
    data_ov123_020e1674 = NULL;
}
