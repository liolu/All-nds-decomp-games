#include "m2c.h"
extern void func_02031ac0(void *);
extern void func_ov004_020c4f04(void *);
extern void func_ov004_020c5480(void *, void *);
extern u8 data_ov004_020ca80c;
void *func_ov004_020c53c0(void *arg0) {
    u8 *p = (u8 *) arg0;
    s32 i;
    *(u8 **) p = &data_ov004_020ca80c;
    for (i = 0; i < *(s32 *) (p + 0x14); i++) {
        func_ov004_020c5480(arg0, (*(void ***) (p + 0x18))[i]);
    }
    func_02031ac0(*(void **) (p + 0x18));
    func_ov004_020c4f04(arg0);
    return arg0;
}
