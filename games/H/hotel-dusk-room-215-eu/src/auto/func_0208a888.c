#include "m2c.h"

void func_0208a9ac();

void func_0208a888(void *self, f32 width, f32 height) {
    func_0208a9ac(self, -0x1000, -0x1000, 0x1000, 0x1000,
                  (s32) (width > 0.0f ? 0.5f + 4096.0f * width : 4096.0f * width - 0.5f),
                  (s32) (height > 0.0f ? 0.5f + 4096.0f * height : 4096.0f * height - 0.5f));
}
