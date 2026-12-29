/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Screen {
    u16 f0;
    u16 mode;
} Screen;

typedef struct Menu {
    u8 f0;
    u8 f1;
    u8 unk_02[0x36];
    u8 f38;
} Menu;

typedef struct Game {
    u8 unk_00[0xF44];
    u8 unk_f44[9];
    u8 kind;
} Game;

typedef struct Place {
    u8 stage;
    u8 room;
    u8 mark;
    u8 unk_03[4];
    u8 f7;
} Place;

typedef struct Script {
    u8 unk_00[0x74];
    u16 flags;
} Script;

extern Screen data_0213ad30;
extern Place data_0213ad98;
extern Menu data_0213b890;
extern u8 data_0213bde0[];
extern u8 data_0213be00[];
extern u8 data_0213be18[];
extern Script data_0213daa8;
extern Game data_02143cc0;

s32 func_0205865c(s16 id);
s32 func_020b39e4(void *flags, s32 id);

/* Text number of the object in front of the player, -1 when there is none. */
s32 func_02056ff0(void) {
    u16 i;

    if (data_0213ad30.mode != 8) {
        return -1;
    }
    if (data_0213b890.f38 != 0) {
        return -1;
    }
    if (data_0213b890.f1 != 0) {
        return -1;
    }
    if (data_02143cc0.kind == 1) {
        switch (data_0213ad98.stage) {
            case 0:
                switch (data_0213ad98.room) {
                    case 0x0:
                        if (func_0205865c(0x0)) {
                            return 0x48;
                        }
                        break;
                    case 0x5:
                        if (func_0205865c(0x0)) {
                            return 0x49;
                        }
                        if (func_0205865c(4) && !func_020b39e4(data_0213bde0, 0xA2) && func_020b39e4(data_0213be18, 6)) {
                            return 0x4A;
                        }
                        if (func_0205865c(0x7)) {
                            return 0x4B;
                        }
                        if (func_0205865c(0xE)) {
                            return 0x4C;
                        }
                        if (func_0205865c(0xF)) {
                            return 0x4D;
                        }
                        if (func_0205865c(0x15)) {
                            return 0x4E;
                        }
                        break;
                    case 0x6:
                        if (func_0205865c(0x0)) {
                            return 0x4F;
                        }
                        if (func_0205865c(0x4)) {
                            return 0x50;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x51;
                        }
                        if (func_0205865c(0x1B)) {
                            return 0x53;
                        }
                        if (func_0205865c(0x1C)) {
                            return 0x54;
                        }
                        if (func_0205865c(0x1E)) {
                            return 0x55;
                        }
                        if (func_020b39e4(data_0213be18, 0xA) &&
                            (func_0205865c(0xC) || func_0205865c(0x19) || func_0205865c(0xD) || func_0205865c(0x1A) ||
                             func_0205865c(0xE))) {
                            return 0x56;
                        }
                        if (func_020b39e4(data_0213be18, 0xB) &&
                            (func_0205865c(0x10) || func_0205865c(0x19) || func_0205865c(0x11) || func_0205865c(0x1A) ||
                             func_0205865c(0x12))) {
                            return 0x57;
                        }
                        if (func_020b39e4(data_0213be18, 0xC) &&
                            (func_0205865c(0x15) || func_0205865c(0x19) || func_0205865c(0x16) || func_0205865c(0x1A) ||
                             func_0205865c(0x17))) {
                            return 0x58;
                        }
                        break;
                    case 0x9:
                        if (func_0205865c(0x0)) {
                            return 0x59;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x1)) {
                            return 0x5A;
                        }
                        break;
                    case 0xF:
                        if (func_0205865c(0x6)) {
                            return 0x5B;
                        }
                        break;
                    case 0x15:
                        if (func_0205865c(0x0) || func_0205865c(0x1)) {
                            return 0x5C;
                        }
                        break;
                }
                break;
            case 1:
                switch (data_0213ad98.room) {
                    case 0x3:
                        if (func_0205865c(0x0)) {
                            return 0x5D;
                        }
                        if (func_0205865c(0x1)) {
                            return 0x5E;
                        }
                        if (func_0205865c(0x3)) {
                            return 0x5F;
                        }
                        break;
                    case 0xA:
                        if (func_0205865c(0x1)) {
                            return 0x60;
                        }
                        if (func_0205865c(0x4)) {
                            return 0x61;
                        }
                        break;
                    case 0xD:
                        if (func_0205865c(0x1)) {
                            return 0x62;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x63;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x64;
                        }
                        if (func_0205865c(0x7)) {
                            return 0x65;
                        }
                        if (func_0205865c(0x8)) {
                            return 0x66;
                        }
                        if (func_0205865c(0x9)) {
                            return 0x67;
                        }
                        break;
                    case 0xE:
                        if (func_0205865c(0x1) || func_0205865c(0x2)) {
                            return 0x68;
                        }
                        if (func_0205865c(0x8)) {
                            return 0x69;
                        }
                        break;
                    case 0x12:
                        for (i = 5; i <= 0x26; i++) {
                            if (func_0205865c(i)) {
                                return data_0213ad98.f7 < 8 ? 0x6A : 0x6B;
                            }
                        }
                        break;
                }
                break;
            case 2:
                switch (data_0213ad98.room) {
                    case 0x0:
                        if (func_0205865c(0x1)) {
                            return 0x6C;
                        }
                        break;
                    case 0x1:
                        if ((func_0205865c(1) && !func_020b39e4(data_0213be00, 0x52)) || func_0205865c(0x10)) {
                            data_0213daa8.flags &= ~1;
                            return 0x6D;
                        }
                        if ((func_0205865c(1) && func_020b39e4(data_0213be00, 0x52)) || func_0205865c(0x11)) {
                            data_0213daa8.flags &= ~1;
                            return 0x6E;
                        }
                        if (func_0205865c(2)) {
                            data_0213daa8.flags &= ~1;
                            return 0x6F;
                        }
                        break;
                    case 0x3:
                        if (func_0205865c(0x11)) {
                            return 0x13;
                        }
                        if (func_0205865c(0x10)) {
                            return 0x14;
                        }
                        if (func_0205865c(0) && data_0213ad98.mark == 5) {
                            return 0x15;
                        }
                        break;
                    case 0x4:
                        if (func_0205865c(0x1)) {
                            return 0x70;
                        }
                        break;
                    case 0x7:
                        if (func_0205865c(0x0)) {
                            return 0x72;
                        }
                        if (func_0205865c(0x6)) {
                            return 0x71;
                        }
                        break;
                    case 0x9:
                        if (func_0205865c(0x2)) {
                            return 0x75;
                        }
                        if (func_0205865c(0x1)) {
                            return 0x76;
                        }
                        break;
                    case 0xA:
                        if ((func_0205865c(0) && !func_020b39e4(data_0213bde0, 0x58)) || func_0205865c(1)) {
                            return 0x77;
                        }
                        if ((func_0205865c(0) && func_020b39e4(data_0213bde0, 0x58)) || func_0205865c(2)) {
                            return 0x78;
                        }
                        break;
                    case 0xF:
                        if (func_0205865c(0xA)) {
                            return 0x1C;
                        }
                        break;
                    case 0x11:
                        if (func_0205865c(0x1A)) {
                            return 0x16;
                        }
                        break;
                }
                break;
            case 3:
                switch (data_0213ad98.room) {
                    case 0x2:
                        if (func_0205865c(0x3)) {
                            return 0x1D;
                        }
                        break;
                    case 0x5:
                        if (func_0205865c(0x1)) {
                            return 0x79;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x7A;
                        }
                        if (func_0205865c(0x3)) {
                            return 0x7B;
                        }
                        break;
                    case 0x6:
                        if (func_0205865c(0x1)) {
                            return 0x7C;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x1)) {
                            return 0x7D;
                        }
                        if (func_0205865c(0xC)) {
                            return 0x7E;
                        }
                        break;
                    case 0xF:
                        if (func_0205865c(0x1) || func_0205865c(0x2)) {
                            return 0x7F;
                        }
                        break;
                    case 0x11:
                        if (func_0205865c(0x2)) {
                            return 0x24;
                        }
                        break;
                }
                break;
            case 4:
                switch (data_0213ad98.room) {
                    case 0x1:
                        if (func_0205865c(0x0)) {
                            return 0x84;
                        }
                        break;
                    case 0x2:
                        if (func_0205865c(0x0)) {
                            return 0x85;
                        }
                        if (func_0205865c(0x1)) {
                            return 0x86;
                        }
                        break;
                    case 0x8:
                        if (func_0205865c(0x1)) {
                            return 0x87;
                        }
                        break;
                    case 0xB:
                        if (func_0205865c(0x1)) {
                            return 0x88;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x3)) {
                            return 0x89;
                        }
                        if (func_0205865c(0x4)) {
                            return 0x8A;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x8B;
                        }
                        break;
                    case 0x12:
                        if (func_0205865c(0x1)) {
                            return 0x8C;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x8D;
                        }
                        if (func_0205865c(0x0)) {
                            return 0x8E;
                        }
                        break;
                    case 0x13:
                        if (func_0205865c(0x8)) {
                            return 0x8F;
                        }
                        if (func_0205865c(0xC)) {
                            return 0x90;
                        }
                        if (func_0205865c(0x17)) {
                            return 0x91;
                        }
                        break;
                    case 0x14:
                        if (func_0205865c(0x0)) {
                            return 0x92;
                        }
                        if (func_0205865c(0x3)) {
                            return 0x93;
                        }
                        if (func_0205865c(0x4)) {
                            return 0x94;
                        }
                        if (func_0205865c(0x6)) {
                            return 0x95;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x96;
                        }
                        break;
                    case 0x15:
                        if (func_0205865c(0x0)) {
                            return 0x33;
                        }
                        if (func_0205865c(0x1)) {
                            return 0x34;
                        }
                        break;
                }
                break;
            case 5:
                break;
            case 6:
                switch (data_0213ad98.room) {
                    case 0xA:
                        if (func_0205865c(0x1)) {
                            return 0x60;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x0)) {
                            return 0x97;
                        }
                        if (func_0205865c(0x11)) {
                            return 0x98;
                        }
                        if (func_0205865c(0x12)) {
                            return 0x99;
                        }
                        if (func_0205865c(0x13)) {
                            return 0x9A;
                        }
                        if (func_0205865c(0x2E)) {
                            return 0x9B;
                        }
                        if (func_0205865c(0x9)) {
                            return 0x9C;
                        }
                        if (func_0205865c(0x34)) {
                            return 0x9D;
                        }
                        break;
                    case 0x17:
                        if (func_0205865c(0x1)) {
                            return 0x47;
                        }
                        break;
                }
                break;
        }
    } else {
        switch (data_0213ad98.stage) {
            case 0:
                switch (data_0213ad98.room) {
                    case 0x0:
                        if (func_0205865c(0x0)) {
                            return 0x0;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x1;
                        }
                        break;
                    case 0x5:
                        if (func_0205865c(0x6)) {
                            return 0x2;
                        }
                        break;
                    case 0x6:
                        if (func_0205865c(0x0)) {
                            return 0x3;
                        }
                        if (func_0205865c(0x8)) {
                            return 0x4;
                        }
                        if (func_0205865c(0x9)) {
                            return 0x5;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x1)) {
                            return 0x6;
                        }
                        break;
                    case 0xF:
                        if (func_0205865c(0x8)) {
                            return 0x7;
                        }
                        break;
                    case 0x13:
                        if (func_0205865c(0x2)) {
                            return 0x8;
                        }
                        break;
                }
                break;
            case 1:
                switch (data_0213ad98.room) {
                    case 0xA:
                        if (func_0205865c(0x1)) {
                            return 0x9;
                        }
                        break;
                    case 0xD:
                        if (func_0205865c(0x0)) {
                            return 0xA;
                        }
                        if (func_0205865c(0x1)) {
                            return 0xB;
                        }
                        if (func_0205865c(0x3)) {
                            return 0xC;
                        }
                        if (func_0205865c(0x4)) {
                            return 0xD;
                        }
                        break;
                    case 0xE:
                        if (func_0205865c(0x5)) {
                            return 0xE;
                        }
                        if (func_0205865c(0x2)) {
                            return 0xF;
                        }
                        if (func_0205865c(0x4)) {
                            return 0x10;
                        }
                        if (func_0205865c(0x6) || func_0205865c(0x7)) {
                            return 0x11;
                        }
                        break;
                }
                break;
            case 2:
                switch (data_0213ad98.room) {
                    case 0x0:
                        if (func_0205865c(0x1)) {
                            return 0x12;
                        }
                        break;
                    case 0x1:
                        if ((func_0205865c(1) && !func_020b39e4(data_0213be00, 0x52)) || func_0205865c(0x10)) {
                            data_0213daa8.flags &= ~1;
                            return 0x6D;
                        }
                        if ((func_0205865c(1) && func_020b39e4(data_0213be00, 0x52)) || func_0205865c(0x11)) {
                            data_0213daa8.flags &= ~1;
                            return 0x6E;
                        }
                        if (func_0205865c(2)) {
                            data_0213daa8.flags &= ~1;
                            return 0x6F;
                        }
                        break;
                    case 0x3:
                        if (func_0205865c(0x11)) {
                            return 0x13;
                        }
                        if (func_0205865c(0x10)) {
                            return 0x14;
                        }
                        if (func_0205865c(0) && data_0213ad98.mark == 5) {
                            return 0x15;
                        }
                        break;
                    case 0x4:
                        if (func_0205865c(0x1)) {
                            return 0x17;
                        }
                        break;
                    case 0x7:
                        if (func_0205865c(0x0)) {
                            return 0x18;
                        }
                        break;
                    case 0xA:
                        if (func_0205865c(0x0)) {
                            return 0x1B;
                        }
                        break;
                    case 0xF:
                        if (func_0205865c(0xA)) {
                            return 0x1C;
                        }
                        break;
                    case 0x11:
                        if (func_0205865c(0x1A)) {
                            return 0x16;
                        }
                        break;
                }
                break;
            case 3:
                switch (data_0213ad98.room) {
                    case 0x2:
                        if (func_0205865c(0x3)) {
                            return 0x1D;
                        }
                        break;
                    case 0x5:
                        if (func_0205865c(0x1)) {
                            return 0x1E;
                        }
                        break;
                    case 0x8:
                        if (func_0205865c(0x1)) {
                            return 0x1F;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x20;
                        }
                        if (func_0205865c(0x3)) {
                            return 0x21;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x0)) {
                            return 0x22;
                        }
                        if (func_0205865c(0xA)) {
                            return 0x23;
                        }
                        break;
                    case 0xF:
                        if (func_0205865c(0x1) || func_0205865c(0x2)) {
                            return 0x7F;
                        }
                        break;
                    case 0x11:
                        if (func_0205865c(0x2)) {
                            return 0x24;
                        }
                        break;
                }
                break;
            case 4:
                switch (data_0213ad98.room) {
                    case 0x1:
                        if (func_0205865c(0x0)) {
                            return 0x25;
                        }
                        break;
                    case 0x8:
                        if (func_0205865c(0x1)) {
                            return 0x26;
                        }
                        break;
                    case 0xB:
                        if (func_0205865c(0x1)) {
                            return 0x27;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x3)) {
                            return 0x28;
                        }
                        if (func_0205865c(0x4)) {
                            return 0x29;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x2A;
                        }
                        if (func_0205865c(0x6)) {
                            return 0x2B;
                        }
                        break;
                    case 0x12:
                        if (func_0205865c(0x0)) {
                            return 0x2C;
                        }
                        if (func_0205865c(0x1)) {
                            return 0x2D;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x2E;
                        }
                        break;
                    case 0x13:
                        if (func_0205865c(0x8)) {
                            return 0x2F;
                        }
                        break;
                    case 0x14:
                        if (func_0205865c(0x1)) {
                            return 0x30;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x31;
                        }
                        if (func_0205865c(0x3)) {
                            return 0x32;
                        }
                        break;
                    case 0x15:
                        if (func_0205865c(0x0)) {
                            return 0x33;
                        }
                        if (func_0205865c(0x1)) {
                            return 0x34;
                        }
                        break;
                }
                break;
            case 5:
                switch (data_0213ad98.room) {
                    case 0x0:
                        if (func_0205865c(0x2)) {
                            return 0x35;
                        }
                        break;
                    case 0x1:
                        if (func_0205865c(0x0)) {
                            return 0x36;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x37;
                        }
                        break;
                    case 0x9:
                        if (func_0205865c(0x1)) {
                            return 0x38;
                        }
                        if (func_0205865c(0x3)) {
                            return 0x39;
                        }
                        break;
                    case 0xA:
                        if (func_0205865c(0x2)) {
                            return 0x3A;
                        }
                        if (func_0205865c(0x4)) {
                            return 0x3B;
                        }
                        break;
                    case 0xB:
                        if (func_0205865c(0x0)) {
                            return 0x3C;
                        }
                        if (func_0205865c(0x2)) {
                            return 0x3D;
                        }
                        break;
                    case 0x13:
                        if (func_0205865c(0x2)) {
                            return 0x8;
                        }
                        break;
                    case 0x19:
                        if (func_0205865c(0x4)) {
                            return 0x3E;
                        }
                        if (func_0205865c(0x6)) {
                            return 0x3F;
                        }
                        break;
                    case 0x1A:
                        if (func_0205865c(0x1)) {
                            return 0x40;
                        }
                        if (func_0205865c(0x3)) {
                            return 0x41;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x42;
                        }
                        break;
                }
                break;
            case 6:
                switch (data_0213ad98.room) {
                    case 0x6:
                        if (func_0205865c(0x0)) {
                            return 0x43;
                        }
                        if (func_0205865c(0x5)) {
                            return 0x44;
                        }
                        break;
                    case 0xA:
                        if (func_0205865c(0x1)) {
                            return 0x9;
                        }
                        break;
                    case 0xC:
                        if (func_0205865c(0x9)) {
                            return 0x45;
                        }
                        if (func_0205865c(0xF)) {
                            return 0x46;
                        }
                        break;
                    case 0x17:
                        if (func_0205865c(0x1)) {
                            return 0x47;
                        }
                        break;
                }
                break;
        }
    }
    return -1;
}
