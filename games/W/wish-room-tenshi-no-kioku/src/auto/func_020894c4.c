#include "m2c.h"

void func_020895e8();

void func_020894c4(void *self, f32 width, f32 height) {
    func_020895e8(self, -0x1000, -0x1000, 0x1000, 0x1000,
                  (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f),
                  (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f));
}
