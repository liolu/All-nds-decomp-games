/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 data_02036c18[];
extern void func_02003db4();
void *func_02005640(void *, s32, void *, s32, s32);
u32 func_0200577c(void *, void *);
void func_020079ec(void *, void *);

u32 func_02004608(s32 idx, void *heap, void *arg) {
    u32 *blk;
    u32 r;
    blk = func_02005640(heap, (s32) arg + 0x14, (void *) func_02003db4, 0, 0);
    if (blk == NULL) {
        return 0;
    }
    blk[3] = 0;
    blk[4] = idx;
    blk[2] = 0;
    r      = func_0200577c(blk + 5, arg);
    if (r == 0) {
        return 0;
    }
    blk[2] = r;
    func_020079ec(data_02036c18 + idx * 0x24 + 0xc, blk);
    return 1;
}
