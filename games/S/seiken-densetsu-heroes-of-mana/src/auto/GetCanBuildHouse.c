/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 count;
    s32 types[16];
    s32 locked[16];
} FacilityList;

s32 GetCanBuildHouseDetail(s32 a, s32 *b);

s32 GetCanBuildHouse(s32 kuniNo, s32 *out) {
    FacilityList list;
    s32 i;
    s32 addedMagic;
    s32 type;

    if (GetCanBuildHouseDetail(kuniNo, (s32 *) &list) == 0) {
        return 0;
    }
    *out       = 0;
    addedMagic = 0;
    for (i = 0; i < list.count; i++) {
        if (list.locked[i] == 0) {
            type = list.types[i];
            if (type >= 8) {
                if (addedMagic == 0) {
                    out[*out + 1] = 8;
                    *out += 1;
                    addedMagic = 1;
                }
            } else {
                out[*out + 1] = type;
                *out += 1;
            }
        }
    }
    if (*out == 0) {
        return 0;
    }
    return 1;
}
