/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 data_020385bc[];
extern u8 data_020385c8[];
void *func_0200789c(void *, void *);
void func_02003f04(void *);
void func_020078b4(void *, void *);
void func_02003f3c(void *);

u8 *func_02003e90(s32 prio) {
    u8 *seq = func_0200789c(data_020385bc, NULL);
    if (seq == NULL) {
        seq = func_0200789c(data_020385c8, NULL);
        if (prio < seq[0x3d]) {
            return NULL;
        }
        func_02003f04(seq);
    }
    func_020078b4(data_020385bc, seq);
    seq[0x3d] = prio;
    func_02003f3c(seq);
    return seq;
}
