/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Blk {
    s32 a[17];
} Blk;

void func_0201027c(s32, void *, s32);
s16 func_020190c4(void);
s32 func_02019444(void *, void *, s32);
s32 func_02018d24(void *);
s32 func_ov123_020c28bc(void);
extern Blk data_ov123_020d829c;
extern u8 *data_ov123_020e46ac;
extern void func_ov123_020c2728(void);

s32 func_ov123_020c28fc(void) {
    u8 *b;
    func_0201027c(0, data_ov123_020e46ac + 0x1300, 0x348);
    if (func_02019444(data_ov123_020e46ac, func_ov123_020c2728, 3) != 2) {
        return 0;
    }
    do {
        func_02018d24(data_ov123_020e46ac + 0x168c);
        b = data_ov123_020e46ac;
    } while (*(u16 *) (b + 0x168c) != 2);
    *(Blk *) (b + 0x1648)                   = data_ov123_020d829c;
    *(void **) (b + 0x1648)                 = b + 0xf00;
    *(s16 *) (data_ov123_020e46ac + 0x1650) = func_020190c4();
    if (func_ov123_020c28bc() != 0) {
        return 1;
    }
    return 0;
}
