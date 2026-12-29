/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

void func_021046d4(void *data, u32 size);
void func_021017b0(void);
void func_02101730(void *data, u32 offset, u32 size);
void func_021016cc(void);
void func_021016a8(void);
void func_02101634(void *data, u32 offset, u32 size);
void func_021015e8(void);

static inline s32 IsSubLayer(u8 layer) {
    return layer >= 4 ? 1 : 0;
}

/* Copies an extended palette for a layer. */
void func_020034b4(s32 layer, void *data, u32 offset, u32 size) {
    u16 reg = data_0211afd8[layer];
    u8 slot = layer;

    if (reg != 0) {
        if (*(volatile u16 *) (0x4000000 + reg) & 0x2000) {
            slot += 2;
        }
    }
    offset += (slot & 3) << 13;
    func_021046d4(data, size);
    if (!IsSubLayer(slot)) {
        func_021017b0();
        func_02101730(data, offset, size);
        func_021016cc();
    } else {
        func_021016a8();
        func_02101634(data, offset, size);
        func_021015e8();
    }
}
