#include "m2c.h"

struct BlockFile {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual s32 GetSectionCount();
};

extern "C" u8 *BlockFile_FindSection(BlockFile *self, s8 *tag) {
    u8 *section;
    s32 i;
    s32 count;

    section = *(u8 **) ((u8 *) self + 4);
    if (section == 0) {
        return 0;
    }
    section += 0xC;
    i     = 0;
    count = self->GetSectionCount();
    if (count > 0) {
        do {
            if ((section[0] == tag[0]) && (section[1] == tag[1]) && (section[2] == tag[2]) && (section[3] == tag[3])) {
                return section + 8;
            }
            i += 1;
            section += *(s32 *) (section + 4);
        } while (i < self->GetSectionCount());
    }
    return 0;
}
