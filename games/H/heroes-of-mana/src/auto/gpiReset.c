/* compiler: 1.2/sp3 */
/* MATCH r56 a12: return 0 coalesces the zero into r0 */
#include "m2c.h"

void DWCi_GsFree(s32);
void gpiRemoveOperation(u8 *, s32);
void gpiProfileMap(u8 *, void (*)(void));
void gpiResetProfile(void);

s32 gpiReset(u8 *self) {
    s32 t;
    u8 *s;

    s                    = *(u8 **) self;
    s[0x110]             = 0;
    s[0x12F]             = 0;
    s[0x144]             = 0;
    *(s32 *) (s + 0x1D4) = -1;
    *(s32 *) (s + 0x1D8) = 0;
    *(s32 *) (s + 0x1E4) = 0;
    *(s32 *) (s + 0x1E8) = 0;
    *(s32 *) (s + 0x1E0) = 0;
    DWCi_GsFree(*(s32 *) (s + 0x1DC));
    *(s32 *) (s + 0x1DC) = 0;
    *(s32 *) (s + 0x1DC) = 0;
    *(s32 *) (s + 0x1F0) = 0;
    DWCi_GsFree(*(s32 *) (s + 0x1EC));
    *(s32 *) (s + 0x1EC) = 0;
    *(s32 *) (s + 0x1EC) = 0;
    *(s32 *) (s + 0x1FC) = 0;
    *(s32 *) (s + 0x200) = 0;
    *(s32 *) (s + 0x1F8) = 0;
    DWCi_GsFree(*(s32 *) (s + 0x1F4));
    *(s32 *) (s + 0x1F4) = 0;
    *(s32 *) (s + 0x1F4) = 0;
    *(s32 *) (s + 0x448) = 0;
    *(s32 *) (s + 0x44C) = 0;
    *(s32 *) (s + 0x444) = 0;
    DWCi_GsFree(*(s32 *) (s + 0x440));
    *(s32 *) (s + 0x440) = 0;
    *(s32 *) (s + 0x440) = 0;
    *(s32 *) (s + 0x458) = 0;
    *(s32 *) (s + 0x45C) = 0;
    *(s32 *) (s + 0x454) = 0;
    DWCi_GsFree(*(s32 *) (s + 0x450));
    *(s32 *) (s + 0x450) = 0;
    *(s32 *) (s + 0x450) = 0;
    *(s32 *) (s + 0x204) = -1;
    *(s32 *) (s + 0x20C) = 2;
    t                    = *(s32 *) (s + 0x424);
    if (t != 0) {
        do {
            gpiRemoveOperation(self, t);
            t = *(s32 *) (s + 0x424);
        } while (t != 0);
    }
    *(s32 *) (s + 0x424) = 0;
    *(s32 *) (s + 0x430) = 0;
    gpiProfileMap(self, gpiResetProfile);
    *(s32 *) (s + 0x19C) = 0;
    *(s32 *) (s + 0x1A0) = 0;
    *(s32 *) (s + 0x198) = 0;
    *(s32 *) (s + 0x210) = 0;
    *(s32 *) (s + 0x41C) = 0;
    *(s32 *) (s + 0x434) = 0;
    *(s32 *) (s + 0x214) = -1;
    s[0x218]             = 0;
    s[0x318]             = 0;
    return 0;
}
