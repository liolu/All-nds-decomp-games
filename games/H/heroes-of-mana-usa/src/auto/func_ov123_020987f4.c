/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void *(*alloc)(void *, s32);
    s32 b;
    s32 c;
} A;
typedef struct {
    u8 pad[0x1004];
    s32 key;
    u8 pad2[0x100];
    A a;
} G;
extern u8 data_ov123_020dc534;
extern u8 data_ov123_020dc548;
extern G *data_ov123_020e1674;
extern s32 data_ov123_020e1678;
extern void *data_ov123_020e1684;
void func_020103a0(void *, s32, s32);
void func_0200e5a8(void *);
void func_ov123_0209858c(void);
s32 func_ov123_020987f4(A *a) {
    void *(*f)(void *, s32);
    f = a->alloc;
    if (data_ov123_020e1674 != 0) {
        return 4;
    }
    data_ov123_020e1674 = f(&data_ov123_020dc534, 0x11f4);
    if (data_ov123_020e1674 == 0) {
        return 4;
    }
    func_020103a0(data_ov123_020e1674, 0, 0x11f4);
    data_ov123_020e1674->key = 0xfffe7961;
    data_ov123_020e1674->a   = *a;
    if (data_ov123_020e1684 != 0) {
        return 4;
    }
    data_ov123_020e1684 = f(&data_ov123_020dc548, 0x1c14);
    if (data_ov123_020e1684 == 0) {
        return 4;
    }
    data_ov123_020e1678 = 0;
    func_0200e5a8((u8 *) data_ov123_020e1674 + 0x11dc);
    func_ov123_0209858c();
    return 0;
}
