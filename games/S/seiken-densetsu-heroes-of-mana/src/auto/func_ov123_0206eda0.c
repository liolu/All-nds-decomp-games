/* compiler: 1.2/sp2p3 */
/* near start: 4 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

extern s32 func_02010560(void);
extern void func_02010574(s32);
extern void func_ov123_0206ebf8(void *);
extern void *data_ov123_020dbef0;
extern void *data_ov123_020dbf50;
extern s32 data_ov123_020dbf54;

s32 func_ov123_0206eda0(void) {
    s32 st;
    void *p;

    for (;;) {
        st = func_02010560();
        p  = data_ov123_020dbf50;
        if (p != NULL) {
            void *a10 = data_ov123_020dbef0;
            s32 fl;
            do {
                if (p != a10) {
                    fl = *(s16 *) ((u8 *) p + 0x70) & 0x10;
                    if (fl == 0) {
                        break;
                    }
                }
                p = *(void **) ((u8 *) p + 0x7C);
            } while (p != NULL);
        }
        func_02010574(st);
        if (p == NULL) {
            break;
        }
        func_ov123_0206ebf8(p);
    }
    p = data_ov123_020dbf50;
    if (p == NULL || (p == data_ov123_020dbef0 && *(void **) ((u8 *) p + 0x7C) == NULL)) {
        if (data_ov123_020dbf54 == 0) {
            return 0;
        }
    }
    return -0x1A;
}
