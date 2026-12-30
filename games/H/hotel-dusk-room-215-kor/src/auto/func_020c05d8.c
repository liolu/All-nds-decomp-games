/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020c3260(int channel, const void *src, void *dst, u32 size);
void func_020c36cc(const void *src, void *dst, u32 size);
extern int data_020fd29c;

static inline void *ObjVramSub_GetBase(void) {
    return (void *) 0x06600000;
}

void func_020c05d8(const void *src, u32 offset, u32 size) {
    u32 base = (u32) ObjVramSub_GetBase();

    if (data_020fd29c != -1 && size > 0x30) {
        func_020c3260(data_020fd29c, src, (void *) (base + offset), size);
    } else {
        func_020c36cc(src, (void *) (base + offset), size);
    }
}
