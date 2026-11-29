/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 func_02010560(void);
extern void func_02010574(s32 e);
extern u8 *func_ov123_02063aac(void);

u8 *func_ov123_02065154(u16 *arg0) {
    u8 *ret;
    u16 val;
    u8 *w;
    s32 e;

    ret = NULL;
    val = 0;
    w   = func_ov123_02063aac();
    e   = func_02010560();
    if (w != NULL && *(s32 *) (w + 0x2260) == 9 && *(u8 *) (w + 0x226B) == 0) {
        ret = w + 0x214C;
        val = *(u16 *) (w + 0x214A);
    }
    func_02010574(e);
    if (arg0 != NULL) {
        *arg0 = val;
    }
    return ret;
}
