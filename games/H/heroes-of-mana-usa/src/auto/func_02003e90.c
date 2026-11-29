/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 data_020367c0[];
extern u8 data_020367cc[];
void *func_0200789c(void *, void *);
void func_02003f04(void *);
void func_020078b4(void *, void *);
void func_02003f3c(void *);

u8 *func_02003e90(s32 prio) {
    u8 *seq = func_0200789c(data_020367c0, NULL);
    if (seq == NULL) {
        seq = func_0200789c(data_020367cc, NULL);
        if (prio < seq[0x3d]) {
            return NULL;
        }
        func_02003f04(seq);
    }
    func_020078b4(data_020367c0, seq);
    seq[0x3d] = prio;
    func_02003f3c(seq);
    return seq;
}
