/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 *data_0212e87c[];

typedef struct {
    u8 unk_00[0x48];
    s32 flags;
} System;

void func_020a4e08(void);
extern System data_0213bdcc;

s32 func_020a4e0c(u8 stage, u8 room, u8 scene) {
    func_020a4e08();
    switch (stage) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            if (!(data_0213bdcc.flags & 0x20000)) {
                return data_0212e87c[stage][scene + room * 8];
            }
            if (stage >= 5) {
                stage -= 5;
            }
            if (stage == 0) {
                switch (room) {
                    case 0x13:
                        if (scene == 0 || scene == 1 || scene == 4) {
                            return 1;
                        }
                        return 0;
                    case 0x12:
                        return (u8) (scene != 2);
                    case 0x18:
                        return 0;
                    case 0x1C:
                        if (scene == 1 || scene == 2) {
                            return 1;
                        }
                        break;
                }
            }
            if (stage == 1) {
                switch (room) {
                    case 0x12:
                        return (u8) (scene == 1);
                    case 0x18:
                        return (u8) (scene == 0);
                }
            }
            return data_0212e87c[stage][scene + room * 8];
        case 15:
            return data_0212e87c[0][scene + room * 8];
        case 16:
            return data_0212e87c[3][scene + room * 8];
        case 17:
            return data_0212e87c[4][scene + room * 8];
    }
    return 0;
}
