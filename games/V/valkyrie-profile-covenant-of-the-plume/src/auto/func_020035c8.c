/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006cd0(int channel, const void *src, void *dst, u32 size);
void func_0200713c(const void *src, void *dst, u32 size);
extern int data_02096704;

static inline void *ObjVramSub_GetBase(void) {
    return (void *) 0x06600000;
}

void func_020035c8(const void *src, u32 offset, u32 size) {
    u32 base = (u32) ObjVramSub_GetBase();

    if (data_02096704 != -1 && size > 0x30) {
        func_02006cd0(data_02096704, src, (void *) (base + offset), size);
    } else {
        func_0200713c(src, (void *) (base + offset), size);
    }
}
