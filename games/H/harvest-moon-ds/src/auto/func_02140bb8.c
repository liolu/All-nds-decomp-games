/* compiler: 2.0/sp1p5 */
#include "m2c.h"
s32 func_0214052c(void);
extern s32 data_022c7064[];
extern char data_027e0000[];
extern char data_027e0008[];
static inline u32 get(void) {
    u32 start = (u32) data_027e0000;
    u32 irq   = start + 0x3f80 - (s32) (data_027e0008 - 0x027dfc08);
    s32 size  = (s32) (data_027e0008 - 0x027e0008);
    if (size == 0) {
        if (start < (u32) (data_027e0008 + 0x58)) {
            start = (u32) (data_027e0008 + 0x58);
        }
        return start;
    }
    return size < 0 ? (u32) (data_027e0008 + 0x58) - size : irq - size;
}
u32 func_02140bb8(u32 id) {
    switch (id) {
        case 0:
            return 0x023E0000;
        case 2:
            if (data_022c7064[1] == 0 || (func_0214052c() & 3) == 1) {
                return 0;
            }
            return 0x02700000;
        case 3:
            return 0x02000000;
        case 4:
            return get();
        case 5:
            return 0x027FF680;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
