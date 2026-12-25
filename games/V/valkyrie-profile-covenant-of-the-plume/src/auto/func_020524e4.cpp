/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class Entry {
public:
    virtual void v0(s32 a);
};

extern "C" {
extern s32 data_020b8aa0;
extern void *data_020b8b98;
extern u8 data_027e0000;
void func_0204eb20(s32 a, s32 b);

void func_020524e4(void) {
    Entry **tab;
    s32 i;

    func_0204eb20(data_020b8aa0, 3);
    *(s32 *) ((u8 *) data_020b8b98 + 0x58) = *(s32 *) ((u8 *) data_020b8b98 + 0x58) + 1;
    tab                                    = (Entry **) data_020b8b98;
    for (i = 0; i < 5; i++) {
        if (tab[i] != 0) {
            tab[i]->v0(0);
        }
    }
    {
        u8 *hw                = (u8 *) &data_027e0000 + 0x3000;
        *(s32 *) (hw + 0xFF8) = *(s32 *) (hw + 0xFF8) | 1;
    }
}
}
