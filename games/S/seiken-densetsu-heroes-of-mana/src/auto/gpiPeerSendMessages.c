/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u32 data_ov123_020d654c;
extern s32 ArrayLength(void *);
extern u8 *ArrayNth(void *, s32);
extern s32 gpiSendFromBuffer(void *, u32, void *, u32 *, s32, void *);
extern void ArrayDeleteAt(void *, s32);

s32 gpiPeerSendMessages(void *arg0, u8 *arg1) {
    u32 local;
    s32 i;
    u8 *ent;
    s32 rv;

    if (*(u32 *) (arg1 + 0x30) != 0) {
        return 0;
    }
    if (ArrayLength(*(void **) (arg1 + 0x38)) != 0) {
        i = 0;
        do {
            ent = ArrayNth(*(void **) (arg1 + 0x38), i);
            rv  = gpiSendFromBuffer(arg0, *(u32 *) (arg1 + 0x8), ent, &local, i, &data_ov123_020d654c);
            if (local != 0 || rv != 0) {
                *(u32 *) arg1 = 0x6A;
                return 0;
            }
            if (*(u32 *) (ent + 0xC) != *(u32 *) (ent + 0x8)) {
                break;
            }
            ArrayDeleteAt(*(void **) (arg1 + 0x38), i);
        } while (ArrayLength(*(void **) (arg1 + 0x38)) != 0);
    }
    return 0;
}
