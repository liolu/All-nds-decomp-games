/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u16 func_0203ed60(void *arg0) {
    u16 t;
    if (*(s32 *) ((u8 *) arg0 + 0x14) == 0) {
        t = *(u16 *) ((u8 *) arg0 + 0x60);
        if (t <= 3) {
            switch (t) {
            case 0:
                return (u16) (*(u16 *) ((u8 *) arg0 + 0x62) + 0x4A38);
            case 1:
                return (u16) (*(u16 *) ((u8 *) arg0 + 0x62) + 0x3A98);
            case 2:
                return (u16) (*(u16 *) ((u8 *) arg0 + 0x62) + 0x2710);
            case 3:
                return (u16) (*(u16 *) ((u8 *) arg0 + 0x62) + 0x1D4C);
            }
        }
    }
    return *(u16 *) ((u8 *) arg0 + 0x62);
}
