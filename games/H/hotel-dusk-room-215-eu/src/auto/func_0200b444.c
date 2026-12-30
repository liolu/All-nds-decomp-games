#include "m2c.h"

typedef struct {
    void *vtable;
} Screen;

void func_02004f2c(s32);
void *func_02004f44(s32);
void func_02005310(void *, u8);
void func_02005338(void *);
void func_02005348(void *, s8);
void func_0200b3e8(s32);
Screen *func_0200cfb0(Screen *);
Screen *func_0200d088(Screen *);
Screen *func_0200eab4(Screen *);
Screen *func_0200ed60(Screen *);
Screen *func_0200f560(Screen *);
Screen *func_0201072c(Screen *);
Screen *func_020132d4(Screen *);
Screen *func_02016c60(Screen *);
Screen *func_020544f0(Screen *);
Screen *func_02017818(Screen *);
Screen *func_02023a0c(Screen *);
Screen *func_0201a5d8(Screen *);
Screen *func_02065d50(Screen *);
Screen *func_0201c794(Screen *);
Screen *func_0206c054(Screen *);
Screen *func_02024858(Screen *);
Screen *func_02024ee0(Screen *);
Screen *func_0206d020(Screen *);
Screen *func_0206cdbc(Screen *);
Screen *func_02025bb0(Screen *);
Screen *func_02025da0(Screen *);
Screen *func_02069c90(Screen *);
Screen *func_0202ab0c(Screen *);
Screen *func_020314d8(Screen *);
Screen *func_02035114(Screen *);
Screen *func_020353cc(Screen *);
Screen *func_02035a78(Screen *);
Screen *func_020360ac(Screen *);
Screen *func_02036618(Screen *);
Screen *func_020369f8(Screen *);
Screen *func_0203a550(Screen *);
Screen *func_02038214(Screen *);
Screen *func_020384a0(Screen *);
Screen *func_02039bcc(Screen *);
Screen *func_0203a030(Screen *);
Screen *func_0203aa38(Screen *);
Screen *func_0206f8b8(Screen *);
Screen *func_0203ae98(Screen *);
Screen *func_02043844(Screen *);
Screen *func_020459b4(Screen *);
Screen *func_0205e518(Screen *);
Screen *func_02056aa8(Screen *);
Screen *func_0201b30c(Screen *);
Screen *func_02060cb8(Screen *);
Screen *func_02062350(Screen *);
Screen *func_020667a8(Screen *);
Screen *func_02066b6c(Screen *);
Screen *func_02028e54(Screen *);
Screen *func_02010cfc(Screen *);
Screen *func_02068edc(Screen *);
Screen *func_0206a184(Screen *);
Screen *func_0206a32c(Screen *);
Screen *func_0206afc0(Screen *);
Screen *func_0206bd2c(Screen *);
Screen *func_0201deb4(Screen *);
Screen *func_02019878(Screen *);
Screen *func_02025454(Screen *);
Screen *func_020704d4(Screen *);
Screen *func_02072dd4(Screen *);
Screen *func_02073a7c(Screen *);
Screen *func_02078b6c(Screen *);
Screen *func_0207c074(Screen *);
Screen *func_0207ce34(Screen *);
Screen *func_0207d99c(Screen *);
Screen *func_02068de4(Screen *);
Screen *func_020b7e40(Screen *);
Screen *func_ov001_02200080(Screen *);
Screen *func_ov002_02200200(Screen *, s32);
Screen *func_ov013_022000d0(Screen *, s32);
Screen *func_ov039_02200100(Screen *, s32);
Screen *func_ov003_02200080(Screen *);
Screen *func_ov004_0220018c(Screen *);
Screen *func_ov005_02200080(Screen *);
Screen *func_ov006_02200080(Screen *);
Screen *func_ov007_02200080(Screen *);
Screen *func_ov009_02200080(Screen *);
Screen *func_ov010_02200080(Screen *);
Screen *func_ov010_0220010c(Screen *, s32);
Screen *func_ov011_02200080(Screen *);
Screen *func_ov012_02200094(Screen *, s32);
Screen *func_ov013_02200080(Screen *);
Screen *func_ov014_02200080(Screen *);
Screen *func_ov015_02200080(Screen *);
Screen *func_ov016_02200080(Screen *);
Screen *func_ov017_02200134(Screen *);
Screen *func_ov018_02200080(Screen *);
Screen *func_ov019_02200080(Screen *);
Screen *func_ov020_02200080(Screen *);
Screen *func_ov021_02200080(Screen *);
Screen *func_ov022_02200080(Screen *);
Screen *func_ov023_02200080(Screen *);
Screen *func_ov024_02200080(Screen *);
Screen *func_ov025_02200080(Screen *);
Screen *func_ov026_02200080(Screen *);
Screen *func_ov027_02200080(Screen *);
Screen *func_ov028_02200080(Screen *);
Screen *func_ov028_0220010c(Screen *, s32);
Screen *func_ov029_02200080(Screen *, s32);
Screen *func_ov030_02200080(Screen *);
Screen *func_ov031_02200080(Screen *);
Screen *func_ov032_02200080(Screen *);
Screen *func_ov033_02200080(Screen *);
Screen *func_ov034_02200080(Screen *);
Screen *func_ov035_02200080(Screen *, s32);
Screen *func_ov036_02200080(Screen *);
Screen *func_ov036_022000c8(Screen *, s32);
Screen *func_ov037_02200080(Screen *);
Screen *func_ov038_02200080(Screen *);
Screen *func_ov039_02200080(Screen *);
Screen *func_ov025_02200130(Screen *, s32);
Screen *func_ov040_02200080(Screen *);
Screen *func_ov040_0220011c(Screen *, s32);
Screen *func_ov041_02200080(Screen *);
Screen *func_ov041_022000e0(Screen *, s32);
Screen *func_ov042_02200080(Screen *);
Screen *func_ov043_02200080(Screen *);
extern u8 data_02100d58[];

Screen *func_0200b444(s32 id) {
    Screen *screen;

    func_02004f2c(1);
    screen = 0;
    func_02005310(data_02100d58, 0x93);
    func_02005348(data_02100d58, 5);
    switch (id) {
        case 0:
            screen = (Screen *) func_02004f44(0x4);
            if (screen != 0) {
                screen = func_0200cfb0(screen);
            }
            break;
        case 1:
            screen = (Screen *) func_02004f44(0x654);
            if (screen != 0) {
                screen = func_0201c794(screen);
            }
            break;
        case 2:
            screen = (Screen *) func_02004f44(0x188);
            if (screen != 0) {
                screen = func_0200d088(screen);
            }
            break;
        case 3:
            screen = (Screen *) func_02004f44(0x10);
            if (screen != 0) {
                screen = func_0201a5d8(screen);
            }
            break;
        case 4:
            screen = (Screen *) func_02004f44(0x34);
            if (screen != 0) {
                screen = func_0200eab4(screen);
            }
            break;
        case 9:
            screen = (Screen *) func_02004f44(0x1AC);
            if (screen != 0) {
                screen = func_02017818(screen);
            }
            break;
        case 10:
            screen = (Screen *) func_02004f44(0x500);
            if (screen != 0) {
                screen = func_020314d8(screen);
            }
            break;
        case 13:
            screen = (Screen *) func_02004f44(0x156B8);
            if (screen != 0) {
                screen = func_0202ab0c(screen);
            }
            break;
        case 14:
            screen = (Screen *) func_02004f44(0x14);
            if (screen != 0) {
                screen = func_02035114(screen);
            }
            break;
        case 19:
            screen = (Screen *) func_02004f44(0xD4);
            if (screen != 0) {
                screen = func_0200f560(screen);
            }
            break;
        case 20:
            screen = (Screen *) func_02004f44(0x58);
            if (screen != 0) {
                screen = func_0201072c(screen);
            }
            break;
        case 21:
            screen = (Screen *) func_02004f44(0xB4);
            if (screen != 0) {
                screen = func_0200ed60(screen);
            }
            break;
        case 15:
            screen = (Screen *) func_02004f44(0x30B4);
            if (screen != 0) {
                screen = func_02060cb8(screen);
            }
            break;
        case 16:
            screen = (Screen *) func_02004f44(0x320);
            if (screen != 0) {
                screen = func_02043844(screen);
            }
            break;
        case 17:
            screen = (Screen *) func_02004f44(0x410);
            if (screen != 0) {
                screen = func_0203ae98(screen);
            }
            break;
        case 23:
            screen = (Screen *) func_02004f44(0x4);
            if (screen != 0) {
                screen = func_02025da0(screen);
            }
            break;
        case 26:
            func_0200b3e8(1);
            screen = (Screen *) func_02004f44(0xCC0);
            if (screen != 0) {
                screen = func_ov002_02200200(screen, 0);
            }
            break;
        case 39:
            func_0200b3e8(1);
            screen = (Screen *) func_02004f44(0xCC0);
            if (screen != 0) {
                screen = func_ov002_02200200(screen, 1);
            }
            break;
        case 40:
            func_0200b3e8(1);
            screen = (Screen *) func_02004f44(0xCC0);
            if (screen != 0) {
                screen = func_ov002_02200200(screen, 2);
            }
            break;
        case 84:
            func_0200b3e8(1);
            screen = (Screen *) func_02004f44(0xCC0);
            if (screen != 0) {
                screen = func_ov002_02200200(screen, 3);
            }
            break;
        case 25:
            func_0200b3e8(0);
            screen = (Screen *) func_02004f44(0xC818);
            if (screen != 0) {
                screen = func_ov001_02200080(screen);
            }
            break;
        case 28:
            func_0200b3e8(8);
            screen = (Screen *) func_02004f44(0x9A8);
            if (screen != 0) {
                screen = func_ov009_02200080(screen);
            }
            break;
        case 92:
            func_0200b3e8(2);
            screen = (Screen *) func_02004f44(0xAE4);
            if (screen != 0) {
                screen = func_ov003_02200080(screen);
            }
            break;
        case 32:
            func_0200b3e8(3);
            screen = (Screen *) func_02004f44(0xBEC);
            if (screen != 0) {
                screen = func_ov004_0220018c(screen);
            }
            break;
        case 30:
            func_0200b3e8(4);
            screen = (Screen *) func_02004f44(0x844);
            if (screen != 0) {
                screen = func_ov005_02200080(screen);
            }
            break;
        case 27:
            func_0200b3e8(5);
            screen = (Screen *) func_02004f44(0x7C4);
            if (screen != 0) {
                screen = func_ov006_02200080(screen);
            }
            break;
        case 94:
            func_0200b3e8(6);
            screen = (Screen *) func_02004f44(0xBE4);
            if (screen != 0) {
                screen = func_ov007_02200080(screen);
            }
            break;
        case 31:
            func_0200b3e8(9);
            screen = (Screen *) func_02004f44(0x818);
            if (screen != 0) {
                screen = func_ov010_02200080(screen);
            }
            break;
        case 44:
            func_0200b3e8(10);
            screen = (Screen *) func_02004f44(0xC5C);
            if (screen != 0) {
                screen = func_ov011_02200080(screen);
            }
            break;
        case 29:
            func_0200b3e8(11);
            screen = (Screen *) func_02004f44(0xFBC);
            if (screen != 0) {
                screen = func_ov012_02200094(screen, 0);
            }
            break;
        case 33:
            func_0200b3e8(11);
            screen = (Screen *) func_02004f44(0xFBC);
            if (screen != 0) {
                screen = func_ov012_02200094(screen, 1);
            }
            break;
        case 37:
            func_0200b3e8(11);
            screen = (Screen *) func_02004f44(0xFBC);
            if (screen != 0) {
                screen = func_ov012_02200094(screen, 2);
            }
            break;
        case 43:
            func_0200b3e8(12);
            screen = (Screen *) func_02004f44(0x700);
            if (screen != 0) {
                screen = func_ov013_02200080(screen);
            }
            break;
        case 72:
            func_0200b3e8(12);
            screen = (Screen *) func_02004f44(0x700);
            if (screen != 0) {
                screen = func_ov013_022000d0(screen, 1);
            }
            break;
        case 38:
            func_0200b3e8(15);
            screen = (Screen *) func_02004f44(0x748);
            if (screen != 0) {
                screen = func_ov016_02200080(screen);
            }
            break;
        case 34:
            func_0200b3e8(13);
            screen = (Screen *) func_02004f44(0x1856C);
            if (screen != 0) {
                screen = func_ov014_02200080(screen);
            }
            break;
        case 41:
            func_0200b3e8(14);
            screen = (Screen *) func_02004f44(0x444);
            if (screen != 0) {
                screen = func_ov015_02200080(screen);
            }
            break;
        case 42:
            func_0200b3e8(16);
            screen = (Screen *) func_02004f44(0xC560);
            if (screen != 0) {
                screen = func_ov017_02200134(screen);
            }
            break;
        case 24:
            func_0200b3e8(32);
            screen = (Screen *) func_02004f44(0x46C);
            if (screen != 0) {
                screen = func_ov033_02200080(screen);
            }
            break;
        case 51:
            func_0200b3e8(17);
            screen = (Screen *) func_02004f44(0x5C0);
            if (screen != 0) {
                screen = func_ov018_02200080(screen);
            }
            break;
        case 58:
            func_0200b3e8(19);
            screen = (Screen *) func_02004f44(0x19A0);
            if (screen != 0) {
                screen = func_ov020_02200080(screen);
            }
            break;
        case 59:
            func_0200b3e8(18);
            screen = (Screen *) func_02004f44(0x1C04);
            if (screen != 0) {
                screen = func_ov019_02200080(screen);
            }
            break;
        case 36:
            func_0200b3e8(20);
            screen = (Screen *) func_02004f44(0x880);
            if (screen != 0) {
                screen = func_ov021_02200080(screen);
            }
            break;
        case 46:
            func_0200b3e8(21);
            screen = (Screen *) func_02004f44(0x5960);
            if (screen != 0) {
                screen = func_ov022_02200080(screen);
            }
            break;
        case 35:
            func_0200b3e8(23);
            screen = (Screen *) func_02004f44(0x694);
            if (screen != 0) {
                screen = func_ov024_02200080(screen);
            }
            break;
        case 47:
            func_0200b3e8(22);
            screen = (Screen *) func_02004f44(0x5D8);
            if (screen != 0) {
                screen = func_ov023_02200080(screen);
            }
            break;
        case 45:
            func_0200b3e8(24);
            screen = (Screen *) func_02004f44(0x1A78);
            if (screen != 0) {
                screen = func_ov025_02200080(screen);
            }
            break;
        case 48:
            func_0200b3e8(25);
            screen = (Screen *) func_02004f44(0x17B8);
            if (screen != 0) {
                screen = func_ov026_02200080(screen);
            }
            break;
        case 50:
            func_0200b3e8(26);
            screen = (Screen *) func_02004f44(0xCB0);
            if (screen != 0) {
                screen = func_ov027_02200080(screen);
            }
            break;
        case 52:
            func_0200b3e8(27);
            screen = (Screen *) func_02004f44(0x6D8);
            if (screen != 0) {
                screen = func_ov028_02200080(screen);
            }
            break;
        case 89:
            func_0200b3e8(27);
            screen = (Screen *) func_02004f44(0x6D8);
            if (screen != 0) {
                screen = func_ov028_0220010c(screen, 1);
            }
            break;
        case 53:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 0);
            }
            break;
        case 54:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 1);
            }
            break;
        case 55:
            func_0200b3e8(29);
            screen = (Screen *) func_02004f44(0x7B4);
            if (screen != 0) {
                screen = func_ov030_02200080(screen);
            }
            break;
        case 56:
            func_0200b3e8(30);
            screen = (Screen *) func_02004f44(0x75C);
            if (screen != 0) {
                screen = func_ov031_02200080(screen);
            }
            break;
        case 57:
            func_0200b3e8(31);
            screen = (Screen *) func_02004f44(0x1060);
            if (screen != 0) {
                screen = func_ov032_02200080(screen);
            }
            break;
        case 60:
            func_0200b3e8(33);
            screen = (Screen *) func_02004f44(0x704);
            if (screen != 0) {
                screen = func_ov034_02200080(screen);
            }
            break;
        case 61:
            func_0200b3e8(34);
            screen = (Screen *) func_02004f44(0x19FC0);
            if (screen != 0) {
                screen = func_ov035_02200080(screen, 0);
            }
            break;
        case 62:
            func_0200b3e8(35);
            screen = (Screen *) func_02004f44(0x414);
            if (screen != 0) {
                screen = func_ov036_02200080(screen);
            }
            break;
        case 63:
            func_0200b3e8(36);
            screen = (Screen *) func_02004f44(0x2D8);
            if (screen != 0) {
                screen = func_ov037_02200080(screen);
            }
            break;
        case 64:
            func_0200b3e8(37);
            screen = (Screen *) func_02004f44(0x5A4);
            if (screen != 0) {
                screen = func_ov038_02200080(screen);
            }
            break;
        case 66:
            func_0200b3e8(38);
            screen = (Screen *) func_02004f44(0x14E0);
            if (screen != 0) {
                screen = func_ov039_02200080(screen);
            }
            break;
        case 75:
            func_0200b3e8(39);
            screen = (Screen *) func_02004f44(0x1868);
            if (screen != 0) {
                screen = func_ov040_02200080(screen);
            }
            break;
        case 74:
            func_0200b3e8(40);
            screen = (Screen *) func_02004f44(0x5E0);
            if (screen != 0) {
                screen = func_ov041_02200080(screen);
            }
            break;
        case 86:
            func_0200b3e8(40);
            screen = (Screen *) func_02004f44(0x5E0);
            if (screen != 0) {
                screen = func_ov041_022000e0(screen, 1);
            }
            break;
        case 90:
            func_0200b3e8(40);
            screen = (Screen *) func_02004f44(0x5E0);
            if (screen != 0) {
                screen = func_ov041_022000e0(screen, 2);
            }
            break;
        case 91:
            func_0200b3e8(40);
            screen = (Screen *) func_02004f44(0x5E0);
            if (screen != 0) {
                screen = func_ov041_022000e0(screen, 3);
            }
            break;
        case 67:
            func_0200b3e8(35);
            screen = (Screen *) func_02004f44(0x414);
            if (screen != 0) {
                screen = func_ov036_022000c8(screen, 1);
            }
            break;
        case 68:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 2);
            }
            break;
        case 69:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 3);
            }
            break;
        case 70:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 4);
            }
            break;
        case 71:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 5);
            }
            break;
        case 73:
            func_0200b3e8(38);
            screen = (Screen *) func_02004f44(0x14E0);
            if (screen != 0) {
                screen = func_ov039_02200100(screen, 1);
            }
            break;
        case 76:
            func_0200b3e8(24);
            screen = (Screen *) func_02004f44(0x1A78);
            if (screen != 0) {
                screen = func_ov025_02200130(screen, 1);
            }
            break;
        case 77:
            func_0200b3e8(11);
            screen = (Screen *) func_02004f44(0xFBC);
            if (screen != 0) {
                screen = func_ov012_02200094(screen, 3);
            }
            break;
        case 78:
            func_0200b3e8(11);
            screen = (Screen *) func_02004f44(0xFBC);
            if (screen != 0) {
                screen = func_ov012_02200094(screen, 4);
            }
            break;
        case 79:
            func_0200b3e8(39);
            screen = (Screen *) func_02004f44(0x1868);
            if (screen != 0) {
                screen = func_ov040_0220011c(screen, 1);
            }
            break;
        case 80:
            func_0200b3e8(9);
            screen = (Screen *) func_02004f44(0x818);
            if (screen != 0) {
                screen = func_ov010_0220010c(screen, 1);
            }
            break;
        case 81:
            func_0200b3e8(37);
            screen = (Screen *) func_02004f44(0x5A4);
            if (screen != 0) {
                screen = func_ov038_02200080(screen);
            }
            break;
        case 82:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 6);
            }
            break;
        case 83:
            func_0200b3e8(28);
            screen = (Screen *) func_02004f44(0x4EC);
            if (screen != 0) {
                screen = func_ov029_02200080(screen, 7);
            }
            break;
        case 85:
            func_0200b3e8(41);
            screen = (Screen *) func_02004f44(0x53C);
            if (screen != 0) {
                screen = func_ov042_02200080(screen);
            }
            break;
        case 87:
            func_0200b3e8(42);
            screen = (Screen *) func_02004f44(0x428);
            if (screen != 0) {
                screen = func_ov043_02200080(screen);
            }
            break;
        case 88:
            func_0200b3e8(43);
            screen = (Screen *) func_02004f44(0x7A4);
            if (screen != 0) {
                screen = func_020b7e40(screen);
            }
            break;
        case 93:
            screen = (Screen *) func_02004f44(0x68);
            if (screen != 0) {
                screen = func_020353cc(screen);
            }
            break;
        case 95:
            screen = (Screen *) func_02004f44(0x34);
            if (screen != 0) {
                screen = func_02025bb0(screen);
            }
            break;
        case 96:
            screen = (Screen *) func_02004f44(0x50);
            if (screen != 0) {
                screen = func_020384a0(screen);
            }
            break;
        case 97:
            screen = (Screen *) func_02004f44(0x8A8);
            if (screen != 0) {
                screen = func_02038214(screen);
            }
            break;
        case 98:
            screen = (Screen *) func_02004f44(0x2B8);
            if (screen != 0) {
                screen = func_02062350(screen);
            }
            break;
        case 99:
            screen = (Screen *) func_02004f44(0x550);
            if (screen != 0) {
                screen = func_02056aa8(screen);
            }
            break;
        case 111:
            screen = (Screen *) func_02004f44(0x568);
            if (screen != 0) {
                screen = func_020459b4(screen);
            }
            break;
        case 100:
            screen = (Screen *) func_02004f44(0x44);
            if (screen != 0) {
                screen = func_02035a78(screen);
            }
            break;
        case 101:
            screen = (Screen *) func_02004f44(0x48);
            if (screen != 0) {
                screen = func_020360ac(screen);
            }
            break;
        case 102:
            screen = (Screen *) func_02004f44(0x38);
            if (screen != 0) {
                screen = func_02036618(screen);
            }
            break;
        case 103:
            screen = (Screen *) func_02004f44(0x5C);
            if (screen != 0) {
                screen = func_020369f8(screen);
            }
            break;
        case 104:
            screen = (Screen *) func_02004f44(0x288);
            if (screen != 0) {
                screen = func_02039bcc(screen);
            }
            break;
        case 105:
            screen = (Screen *) func_02004f44(0x318);
            if (screen != 0) {
                screen = func_0203a030(screen);
            }
            break;
        case 106:
            screen = (Screen *) func_02004f44(0xDF4);
            if (screen != 0) {
                screen = func_02068edc(screen);
            }
            break;
        case 107:
            screen = (Screen *) func_02004f44(0x38);
            if (screen != 0) {
                screen = func_02036e68(screen);
            }
            break;
        case 108:
            screen = (Screen *) func_02004f44(0x1A8);
            if (screen != 0) {
                screen = func_0203a550(screen);
            }
            break;
        case 109:
            screen = (Screen *) func_02004f44(0x54);
            if (screen != 0) {
                screen = func_0203aa38(screen);
            }
            break;
        case 117:
            screen = (Screen *) func_02004f44(0x454);
            if (screen != 0) {
                screen = func_0206f8b8(screen);
            }
            break;
        case 118:
            screen = (Screen *) func_02004f44(0x818);
            if (screen != 0) {
                screen = func_020704d4(screen);
            }
            break;
        case 119:
            screen = (Screen *) func_02004f44(0x920);
            if (screen != 0) {
                screen = func_02072dd4(screen);
            }
            break;
        case 120:
            screen = (Screen *) func_02004f44(0x9D4);
            if (screen != 0) {
                screen = func_02073a7c(screen);
            }
            break;
        case 121:
            screen = (Screen *) func_02004f44(0x95C);
            if (screen != 0) {
                screen = func_02078b6c(screen);
            }
            break;
        case 122:
            screen = (Screen *) func_02004f44(0x618);
            if (screen != 0) {
                screen = func_0207c074(screen);
            }
            break;
        case 123:
            screen = (Screen *) func_02004f44(0xC24);
            if (screen != 0) {
                screen = func_0207ce34(screen);
            }
            break;
        case 124:
            screen = (Screen *) func_02004f44(0x574);
            if (screen != 0) {
                screen = func_0207d99c(screen);
            }
            break;
        case 112:
            screen = (Screen *) func_02004f44(0x12C);
            if (screen != 0) {
                screen = func_02068de4(screen);
            }
            break;
        case 114:
            screen = (Screen *) func_02004f44(0x36E0);
            if (screen != 0) {
                screen = func_02010cfc(screen);
            }
            break;
        case 115:
            screen = (Screen *) func_02004f44(0x5A4);
            if (screen != 0) {
                screen = func_020132d4(screen);
            }
            break;
        case 116:
            screen = (Screen *) func_02004f44(0x3EEC);
            if (screen != 0) {
                screen = func_02016c60(screen);
            }
            break;
        case 125:
            screen = (Screen *) func_02004f44(0xB94);
            if (screen != 0) {
                screen = func_020544f0(screen);
            }
            break;
        case 126:
            screen = (Screen *) func_02004f44(0x3A4);
            if (screen != 0) {
                screen = func_0205e518(screen);
            }
            break;
        case 127:
            screen = (Screen *) func_02004f44(0x240);
            if (screen != 0) {
                screen = func_0201b30c(screen);
            }
            break;
        case 128:
            screen = (Screen *) func_02004f44(0xE0);
            if (screen != 0) {
                screen = func_02065d50(screen);
            }
            break;
        case 129:
            screen = (Screen *) func_02004f44(0x58);
            if (screen != 0) {
                screen = func_020667a8(screen);
            }
            break;
        case 130:
            screen = (Screen *) func_02004f44(0x40);
            if (screen != 0) {
                screen = func_02066b6c(screen);
            }
            break;
        case 131:
            screen = (Screen *) func_02004f44(0x48);
            if (screen != 0) {
                screen = func_02028e54(screen);
            }
            break;
        case 133:
            screen = (Screen *) func_02004f44(0x4C);
            if (screen != 0) {
                screen = func_02069c90(screen);
            }
            break;
        case 134:
            screen = (Screen *) func_02004f44(0x30);
            if (screen != 0) {
                screen = func_0206a184(screen);
            }
            break;
        case 135:
            screen = (Screen *) func_02004f44(0x1D4);
            if (screen != 0) {
                screen = func_0206a32c(screen);
            }
            break;
        case 136:
            screen = (Screen *) func_02004f44(0x30);
            if (screen != 0) {
                screen = func_0206afc0(screen);
            }
            break;
        case 137:
            screen = (Screen *) func_02004f44(0x194);
            if (screen != 0) {
                screen = func_0206bd2c(screen);
            }
            break;
        case 138:
            screen = (Screen *) func_02004f44(0x38);
            if (screen != 0) {
                screen = func_0201deb4(screen);
            }
            break;
        case 139:
            screen = (Screen *) func_02004f44(0xBC);
            if (screen != 0) {
                screen = func_0206c054(screen);
            }
            break;
        case 140:
            screen = (Screen *) func_02004f44(0x340);
            if (screen != 0) {
                screen = func_02019878(screen);
            }
            break;
        case 141:
            screen = (Screen *) func_02004f44(0x2A8);
            if (screen != 0) {
                screen = func_02023a0c(screen);
            }
            break;
        case 142:
            screen = (Screen *) func_02004f44(0x168);
            if (screen != 0) {
                screen = func_02024858(screen);
            }
            break;
        case 143:
            screen = (Screen *) func_02004f44(0x168);
            if (screen != 0) {
                screen = func_02024ee0(screen);
            }
            break;
        case 144:
            screen = (Screen *) func_02004f44(0x14);
            if (screen != 0) {
                screen = func_0206d020(screen);
            }
            break;
        case 145:
            screen = (Screen *) func_02004f44(0x16C);
            if (screen != 0) {
                screen = func_02025454(screen);
            }
            break;
        case 146:
            screen = (Screen *) func_02004f44(0xF8);
            if (screen != 0) {
                screen = func_0206cdbc(screen);
            }
            break;
    }
    func_02005348(data_02100d58, 9);
    func_02005338(data_02100d58);
    return screen;
}
