/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk44;
} Entity;

typedef struct {
    u8 unk_00[8];
    u8 unk8;
} Info;

typedef struct {
    Entity *unk0;
    u8 unk_04[9];
    u8 unkD_0 : 1;
    u8 unkD_1 : 1;
    u8 unkD_2 : 1;
    u8 unkD_3 : 1;
    u8 unkD_4 : 1;
    u8 pad_E[0x3A];
    Info *unk48;
} Obj;

typedef struct {
    s16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Event;

s32 func_02084c68(s16);

u8 func_02084024(Obj *arg0, Event *arg1) {
    if (arg1->unk6 == 0x12 && arg0->unk48->unk8 == 2) {
        return 4;
    }
    switch (arg1->unk2 & 0xF) {
        case 1:
            if (arg0->unkD_2) {
                return 0xFF;
            }
            if (arg1->unk5 == 0) {
                return 9;
            }
            return 4;
        case 2:
            if (arg0->unkD_1) {
                return 0xFF;
            }
            switch (arg1->unk4) {
                case 2:
                    return 9;
                case 3:
                case 4:
                case 5:
                    if (arg1->unk5 == 0) {
                        return 6;
                    }
                    return 8;
                case 6:
                    return 10;
                case 1:
                case 7:
                case 8:
                    if (arg1->unk5 == 0) {
                        return 5;
                    }
                    return 7;
            }
            return 4;
        case 5:
            if (arg0->unkD_4) {
                return 0xFF;
            }
            return 4;
        case 6:
            if (arg0->unkD_3) {
                return 0xFF;
            }
            if (func_02084c68(arg0->unk0->unk44) > 0x400) {
                return 9;
            }
            return 10;
    }
    return 9;
}
