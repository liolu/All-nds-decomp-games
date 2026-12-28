#include "m2c.h"

typedef struct {
    void *vtable;
} Screen;

void func_02004e98(s32);
void *func_02004eb0(s32);
void func_0200527c(void *, u8);
void func_020052a4(void *);
void func_020052b4(void *, s8);
void func_0200b2d8(s32);
Screen *func_0200ce78(Screen *);
Screen *func_0200cf50(Screen *);
Screen *func_0200e784(Screen *);
Screen *func_0200e9c0(Screen *);
Screen *func_0200f1b0(Screen *);
Screen *func_0201037c(Screen *);
Screen *func_0201094c(Screen *);
Screen *func_02012e88(Screen *);
Screen *func_02016664(Screen *);
Screen *func_0201721c(Screen *);
Screen *func_02018ce0(Screen *);
Screen *func_0201996c(Screen *);
Screen *func_0201a698(Screen *);
Screen *func_0201b9e0(Screen *);
Screen *func_0201cf10(Screen *);
Screen *func_02022a54(Screen *);
Screen *func_020238a0(Screen *);
Screen *func_02023f28(Screen *);
Screen *func_0202449c(Screen *);
Screen *func_02024bac(Screen *);
Screen *func_02024d9c(Screen *);
Screen *func_02027db8(Screen *);
Screen *func_02029aa4(Screen *);
Screen *func_02030994(Screen *);
Screen *func_020345d0(Screen *);
Screen *func_02034888(Screen *);
Screen *func_02034f34(Screen *);
Screen *func_02035568(Screen *);
Screen *func_02035ad4(Screen *);
Screen *func_02035eb4(Screen *);
Screen *func_02036324(Screen *);
Screen *func_020376cc(Screen *);
Screen *func_02037958(Screen *);
Screen *func_02039084(Screen *);
Screen *func_020394e8(Screen *);
Screen *func_02039a08(Screen *);
Screen *func_02039ef0(Screen *);
Screen *func_0203a350(Screen *);
Screen *func_02042cf4(Screen *);
Screen *func_02044dc4(Screen *);
Screen *func_02053844(Screen *);
Screen *func_02055df0(Screen *);
Screen *func_0205d864(Screen *);
Screen *func_0205ff30(Screen *);
Screen *func_020614b0(Screen *);
Screen *func_02064e60(Screen *);
Screen *func_020658b8(Screen *);
Screen *func_02065c7c(Screen *);
Screen *func_02067eac(Screen *);
Screen *func_02067fa4(Screen *);
Screen *func_02068d58(Screen *);
Screen *func_0206924c(Screen *);
Screen *func_020693f4(Screen *);
Screen *func_0206a088(Screen *);
Screen *func_0206adf4(Screen *);
Screen *func_0206b11c(Screen *);
Screen *func_0206be84(Screen *);
Screen *func_0206e6a0(Screen *);
Screen *func_0206f144(Screen *);
Screen *func_02071a20(Screen *);
Screen *func_020722ec(Screen *);
Screen *func_02077578(Screen *);
Screen *func_0207a99c(Screen *);
Screen *func_0207b75c(Screen *);
Screen *func_0207c2ac(Screen *);
Screen *func_020b5d18(Screen *);
Screen *func_ov001_021fcb40(Screen *);
Screen *func_ov002_021fccc0(Screen *, s32);
Screen *func_ov003_021fcb40(Screen *);
Screen *func_ov004_021fcc4c(Screen *);
Screen *func_ov005_021fcb40(Screen *);
Screen *func_ov006_021fcb40(Screen *);
Screen *func_ov007_021fcb40(Screen *);
Screen *func_ov009_021fcb40(Screen *);
Screen *func_ov010_021fcb40(Screen *);
Screen *func_ov010_021fcbcc(Screen *, s32);
Screen *func_ov011_021fcb40(Screen *);
Screen *func_ov012_021fcb54(Screen *, s32);
Screen *func_ov013_021fcb40(Screen *);
Screen *func_ov013_021fcb90(Screen *, s32);
Screen *func_ov014_021fcb40(Screen *);
Screen *func_ov015_021fcb40(Screen *);
Screen *func_ov016_021fcb40(Screen *);
Screen *func_ov017_021fcbf4(Screen *);
Screen *func_ov018_021fcb40(Screen *);
Screen *func_ov019_021fcb40(Screen *);
Screen *func_ov020_021fcb40(Screen *);
Screen *func_ov021_021fcb40(Screen *);
Screen *func_ov022_021fcb40(Screen *);
Screen *func_ov023_021fcb40(Screen *);
Screen *func_ov024_021fcb40(Screen *);
Screen *func_ov025_021fcb40(Screen *);
Screen *func_ov025_021fcbf0(Screen *, s32);
Screen *func_ov026_021fcb40(Screen *);
Screen *func_ov027_021fcb40(Screen *);
Screen *func_ov028_021fcb40(Screen *);
Screen *func_ov028_021fcbcc(Screen *, s32);
Screen *func_ov029_021fcb40(Screen *, s32);
Screen *func_ov030_021fcb40(Screen *);
Screen *func_ov031_021fcb40(Screen *);
Screen *func_ov032_021fcb40(Screen *);
Screen *func_ov033_021fcb40(Screen *);
Screen *func_ov034_021fcb40(Screen *);
Screen *func_ov035_021fcb40(Screen *, s32);
Screen *func_ov036_021fcb40(Screen *);
Screen *func_ov036_021fcb88(Screen *, s32);
Screen *func_ov037_021fcb40(Screen *);
Screen *func_ov038_021fcb40(Screen *);
Screen *func_ov039_021fcb40(Screen *);
Screen *func_ov039_021fcbc0(Screen *, s32);
Screen *func_ov040_021fcb40(Screen *);
Screen *func_ov040_021fcbdc(Screen *, s32);
Screen *func_ov041_021fcb40(Screen *);
Screen *func_ov041_021fcba0(Screen *, s32);
Screen *func_ov042_021fcb40(Screen *);
Screen *func_ov043_021fcb40(Screen *);
extern u8 data_020fd878[];

Screen *func_0200b334(s32 id) {
    Screen *screen;

    func_02004e98(1);
    screen = 0;
    func_0200527c(data_020fd878, 0x92);
    func_020052b4(data_020fd878, 5);
    switch (id) {
        case 0:
            screen = (Screen *) func_02004eb0(0x4);
            if (screen != 0) {
                screen = func_0200ce78(screen);
            }
            break;
        case 1:
            screen = (Screen *) func_02004eb0(0x650);
            if (screen != 0) {
                screen = func_0201b9e0(screen);
            }
            break;
        case 2:
            screen = (Screen *) func_02004eb0(0x184);
            if (screen != 0) {
                screen = func_0200cf50(screen);
            }
            break;
        case 3:
            screen = (Screen *) func_02004eb0(0x10);
            if (screen != 0) {
                screen = func_0201996c(screen);
            }
            break;
        case 4:
            screen = (Screen *) func_02004eb0(0x34);
            if (screen != 0) {
                screen = func_0200e784(screen);
            }
            break;
        case 9:
            screen = (Screen *) func_02004eb0(0x1AC);
            if (screen != 0) {
                screen = func_0201721c(screen);
            }
            break;
        case 10:
            screen = (Screen *) func_02004eb0(0x500);
            if (screen != 0) {
                screen = func_02030994(screen);
            }
            break;
        case 13:
            screen = (Screen *) func_02004eb0(0x156B8);
            if (screen != 0) {
                screen = func_02029aa4(screen);
            }
            break;
        case 14:
            screen = (Screen *) func_02004eb0(0x14);
            if (screen != 0) {
                screen = func_020345d0(screen);
            }
            break;
        case 19:
            screen = (Screen *) func_02004eb0(0xD4);
            if (screen != 0) {
                screen = func_0200f1b0(screen);
            }
            break;
        case 20:
            screen = (Screen *) func_02004eb0(0x58);
            if (screen != 0) {
                screen = func_0201037c(screen);
            }
            break;
        case 21:
            screen = (Screen *) func_02004eb0(0xB4);
            if (screen != 0) {
                screen = func_0200e9c0(screen);
            }
            break;
        case 15:
            screen = (Screen *) func_02004eb0(0x30B4);
            if (screen != 0) {
                screen = func_0205ff30(screen);
            }
            break;
        case 16:
            screen = (Screen *) func_02004eb0(0x320);
            if (screen != 0) {
                screen = func_02042cf4(screen);
            }
            break;
        case 17:
            screen = (Screen *) func_02004eb0(0x410);
            if (screen != 0) {
                screen = func_0203a350(screen);
            }
            break;
        case 23:
            screen = (Screen *) func_02004eb0(0x4);
            if (screen != 0) {
                screen = func_02024d9c(screen);
            }
            break;
        case 26:
            func_0200b2d8(1);
            screen = (Screen *) func_02004eb0(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fccc0(screen, 0);
            }
            break;
        case 39:
            func_0200b2d8(1);
            screen = (Screen *) func_02004eb0(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fccc0(screen, 1);
            }
            break;
        case 40:
            func_0200b2d8(1);
            screen = (Screen *) func_02004eb0(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fccc0(screen, 2);
            }
            break;
        case 84:
            func_0200b2d8(1);
            screen = (Screen *) func_02004eb0(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fccc0(screen, 3);
            }
            break;
        case 25:
            func_0200b2d8(0);
            screen = (Screen *) func_02004eb0(0xC818);
            if (screen != 0) {
                screen = func_ov001_021fcb40(screen);
            }
            break;
        case 28:
            func_0200b2d8(8);
            screen = (Screen *) func_02004eb0(0x9A8);
            if (screen != 0) {
                screen = func_ov009_021fcb40(screen);
            }
            break;
        case 92:
            func_0200b2d8(2);
            screen = (Screen *) func_02004eb0(0xAE4);
            if (screen != 0) {
                screen = func_ov003_021fcb40(screen);
            }
            break;
        case 32:
            func_0200b2d8(3);
            screen = (Screen *) func_02004eb0(0xBEC);
            if (screen != 0) {
                screen = func_ov004_021fcc4c(screen);
            }
            break;
        case 30:
            func_0200b2d8(4);
            screen = (Screen *) func_02004eb0(0x844);
            if (screen != 0) {
                screen = func_ov005_021fcb40(screen);
            }
            break;
        case 27:
            func_0200b2d8(5);
            screen = (Screen *) func_02004eb0(0x7C4);
            if (screen != 0) {
                screen = func_ov006_021fcb40(screen);
            }
            break;
        case 94:
            func_0200b2d8(6);
            screen = (Screen *) func_02004eb0(0xBE4);
            if (screen != 0) {
                screen = func_ov007_021fcb40(screen);
            }
            break;
        case 31:
            func_0200b2d8(9);
            screen = (Screen *) func_02004eb0(0x818);
            if (screen != 0) {
                screen = func_ov010_021fcb40(screen);
            }
            break;
        case 44:
            func_0200b2d8(10);
            screen = (Screen *) func_02004eb0(0xC5C);
            if (screen != 0) {
                screen = func_ov011_021fcb40(screen);
            }
            break;
        case 29:
            func_0200b2d8(11);
            screen = (Screen *) func_02004eb0(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcb54(screen, 0);
            }
            break;
        case 33:
            func_0200b2d8(11);
            screen = (Screen *) func_02004eb0(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcb54(screen, 1);
            }
            break;
        case 37:
            func_0200b2d8(11);
            screen = (Screen *) func_02004eb0(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcb54(screen, 2);
            }
            break;
        case 43:
            func_0200b2d8(12);
            screen = (Screen *) func_02004eb0(0x700);
            if (screen != 0) {
                screen = func_ov013_021fcb40(screen);
            }
            break;
        case 72:
            func_0200b2d8(12);
            screen = (Screen *) func_02004eb0(0x700);
            if (screen != 0) {
                screen = func_ov013_021fcb90(screen, 1);
            }
            break;
        case 38:
            func_0200b2d8(15);
            screen = (Screen *) func_02004eb0(0x748);
            if (screen != 0) {
                screen = func_ov016_021fcb40(screen);
            }
            break;
        case 34:
            func_0200b2d8(13);
            screen = (Screen *) func_02004eb0(0x1856C);
            if (screen != 0) {
                screen = func_ov014_021fcb40(screen);
            }
            break;
        case 41:
            func_0200b2d8(14);
            screen = (Screen *) func_02004eb0(0x444);
            if (screen != 0) {
                screen = func_ov015_021fcb40(screen);
            }
            break;
        case 42:
            func_0200b2d8(16);
            screen = (Screen *) func_02004eb0(0xC560);
            if (screen != 0) {
                screen = func_ov017_021fcbf4(screen);
            }
            break;
        case 24:
            func_0200b2d8(32);
            screen = (Screen *) func_02004eb0(0x46C);
            if (screen != 0) {
                screen = func_ov033_021fcb40(screen);
            }
            break;
        case 51:
            func_0200b2d8(17);
            screen = (Screen *) func_02004eb0(0x5C0);
            if (screen != 0) {
                screen = func_ov018_021fcb40(screen);
            }
            break;
        case 58:
            func_0200b2d8(19);
            screen = (Screen *) func_02004eb0(0x19A0);
            if (screen != 0) {
                screen = func_ov020_021fcb40(screen);
            }
            break;
        case 59:
            func_0200b2d8(18);
            screen = (Screen *) func_02004eb0(0x1C04);
            if (screen != 0) {
                screen = func_ov019_021fcb40(screen);
            }
            break;
        case 36:
            func_0200b2d8(20);
            screen = (Screen *) func_02004eb0(0x880);
            if (screen != 0) {
                screen = func_ov021_021fcb40(screen);
            }
            break;
        case 46:
            func_0200b2d8(21);
            screen = (Screen *) func_02004eb0(0x5960);
            if (screen != 0) {
                screen = func_ov022_021fcb40(screen);
            }
            break;
        case 35:
            func_0200b2d8(23);
            screen = (Screen *) func_02004eb0(0x694);
            if (screen != 0) {
                screen = func_ov024_021fcb40(screen);
            }
            break;
        case 47:
            func_0200b2d8(22);
            screen = (Screen *) func_02004eb0(0x5D8);
            if (screen != 0) {
                screen = func_ov023_021fcb40(screen);
            }
            break;
        case 45:
            func_0200b2d8(24);
            screen = (Screen *) func_02004eb0(0x1A78);
            if (screen != 0) {
                screen = func_ov025_021fcb40(screen);
            }
            break;
        case 48:
            func_0200b2d8(25);
            screen = (Screen *) func_02004eb0(0x17B8);
            if (screen != 0) {
                screen = func_ov026_021fcb40(screen);
            }
            break;
        case 50:
            func_0200b2d8(26);
            screen = (Screen *) func_02004eb0(0xCB0);
            if (screen != 0) {
                screen = func_ov027_021fcb40(screen);
            }
            break;
        case 52:
            func_0200b2d8(27);
            screen = (Screen *) func_02004eb0(0x6D8);
            if (screen != 0) {
                screen = func_ov028_021fcb40(screen);
            }
            break;
        case 89:
            func_0200b2d8(27);
            screen = (Screen *) func_02004eb0(0x6D8);
            if (screen != 0) {
                screen = func_ov028_021fcbcc(screen, 1);
            }
            break;
        case 53:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 0);
            }
            break;
        case 54:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 1);
            }
            break;
        case 55:
            func_0200b2d8(29);
            screen = (Screen *) func_02004eb0(0x7B4);
            if (screen != 0) {
                screen = func_ov030_021fcb40(screen);
            }
            break;
        case 56:
            func_0200b2d8(30);
            screen = (Screen *) func_02004eb0(0x75C);
            if (screen != 0) {
                screen = func_ov031_021fcb40(screen);
            }
            break;
        case 57:
            func_0200b2d8(31);
            screen = (Screen *) func_02004eb0(0x105C);
            if (screen != 0) {
                screen = func_ov032_021fcb40(screen);
            }
            break;
        case 60:
            func_0200b2d8(33);
            screen = (Screen *) func_02004eb0(0x704);
            if (screen != 0) {
                screen = func_ov034_021fcb40(screen);
            }
            break;
        case 61:
            func_0200b2d8(34);
            screen = (Screen *) func_02004eb0(0x19FC0);
            if (screen != 0) {
                screen = func_ov035_021fcb40(screen, 0);
            }
            break;
        case 62:
            func_0200b2d8(35);
            screen = (Screen *) func_02004eb0(0x414);
            if (screen != 0) {
                screen = func_ov036_021fcb40(screen);
            }
            break;
        case 63:
            func_0200b2d8(36);
            screen = (Screen *) func_02004eb0(0x2D8);
            if (screen != 0) {
                screen = func_ov037_021fcb40(screen);
            }
            break;
        case 64:
            func_0200b2d8(37);
            screen = (Screen *) func_02004eb0(0x5A4);
            if (screen != 0) {
                screen = func_ov038_021fcb40(screen);
            }
            break;
        case 66:
            func_0200b2d8(38);
            screen = (Screen *) func_02004eb0(0x14E0);
            if (screen != 0) {
                screen = func_ov039_021fcb40(screen);
            }
            break;
        case 75:
            func_0200b2d8(39);
            screen = (Screen *) func_02004eb0(0x1868);
            if (screen != 0) {
                screen = func_ov040_021fcb40(screen);
            }
            break;
        case 74:
            func_0200b2d8(40);
            screen = (Screen *) func_02004eb0(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcb40(screen);
            }
            break;
        case 86:
            func_0200b2d8(40);
            screen = (Screen *) func_02004eb0(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcba0(screen, 1);
            }
            break;
        case 90:
            func_0200b2d8(40);
            screen = (Screen *) func_02004eb0(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcba0(screen, 2);
            }
            break;
        case 91:
            func_0200b2d8(40);
            screen = (Screen *) func_02004eb0(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcba0(screen, 3);
            }
            break;
        case 67:
            func_0200b2d8(35);
            screen = (Screen *) func_02004eb0(0x414);
            if (screen != 0) {
                screen = func_ov036_021fcb88(screen, 1);
            }
            break;
        case 68:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 2);
            }
            break;
        case 69:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 3);
            }
            break;
        case 70:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 4);
            }
            break;
        case 71:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 5);
            }
            break;
        case 73:
            func_0200b2d8(38);
            screen = (Screen *) func_02004eb0(0x14E0);
            if (screen != 0) {
                screen = func_ov039_021fcbc0(screen, 1);
            }
            break;
        case 76:
            func_0200b2d8(24);
            screen = (Screen *) func_02004eb0(0x1A78);
            if (screen != 0) {
                screen = func_ov025_021fcbf0(screen, 1);
            }
            break;
        case 77:
            func_0200b2d8(11);
            screen = (Screen *) func_02004eb0(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcb54(screen, 3);
            }
            break;
        case 78:
            func_0200b2d8(11);
            screen = (Screen *) func_02004eb0(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcb54(screen, 4);
            }
            break;
        case 79:
            func_0200b2d8(39);
            screen = (Screen *) func_02004eb0(0x1868);
            if (screen != 0) {
                screen = func_ov040_021fcbdc(screen, 1);
            }
            break;
        case 80:
            func_0200b2d8(9);
            screen = (Screen *) func_02004eb0(0x818);
            if (screen != 0) {
                screen = func_ov010_021fcbcc(screen, 1);
            }
            break;
        case 81:
            func_0200b2d8(37);
            screen = (Screen *) func_02004eb0(0x5A4);
            if (screen != 0) {
                screen = func_ov038_021fcb40(screen);
            }
            break;
        case 82:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 6);
            }
            break;
        case 83:
            func_0200b2d8(28);
            screen = (Screen *) func_02004eb0(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcb40(screen, 7);
            }
            break;
        case 85:
            func_0200b2d8(41);
            screen = (Screen *) func_02004eb0(0x53C);
            if (screen != 0) {
                screen = func_ov042_021fcb40(screen);
            }
            break;
        case 87:
            func_0200b2d8(42);
            screen = (Screen *) func_02004eb0(0x428);
            if (screen != 0) {
                screen = func_ov043_021fcb40(screen);
            }
            break;
        case 88:
            func_0200b2d8(43);
            screen = (Screen *) func_02004eb0(0x7A4);
            if (screen != 0) {
                screen = func_020b5d18(screen);
            }
            break;
        case 93:
            screen = (Screen *) func_02004eb0(0x68);
            if (screen != 0) {
                screen = func_02034888(screen);
            }
            break;
        case 95:
            screen = (Screen *) func_02004eb0(0x34);
            if (screen != 0) {
                screen = func_02024bac(screen);
            }
            break;
        case 96:
            screen = (Screen *) func_02004eb0(0x50);
            if (screen != 0) {
                screen = func_02037958(screen);
            }
            break;
        case 97:
            screen = (Screen *) func_02004eb0(0x8A8);
            if (screen != 0) {
                screen = func_020376cc(screen);
            }
            break;
        case 98:
            screen = (Screen *) func_02004eb0(0x2B8);
            if (screen != 0) {
                screen = func_020614b0(screen);
            }
            break;
        case 99:
            screen = (Screen *) func_02004eb0(0x550);
            if (screen != 0) {
                screen = func_02055df0(screen);
            }
            break;
        case 111:
            screen = (Screen *) func_02004eb0(0x568);
            if (screen != 0) {
                screen = func_02044dc4(screen);
            }
            break;
        case 100:
            screen = (Screen *) func_02004eb0(0x44);
            if (screen != 0) {
                screen = func_02034f34(screen);
            }
            break;
        case 101:
            screen = (Screen *) func_02004eb0(0x48);
            if (screen != 0) {
                screen = func_02035568(screen);
            }
            break;
        case 102:
            screen = (Screen *) func_02004eb0(0x38);
            if (screen != 0) {
                screen = func_02035ad4(screen);
            }
            break;
        case 103:
            screen = (Screen *) func_02004eb0(0x5C);
            if (screen != 0) {
                screen = func_02035eb4(screen);
            }
            break;
        case 104:
            screen = (Screen *) func_02004eb0(0x288);
            if (screen != 0) {
                screen = func_02039084(screen);
            }
            break;
        case 105:
            screen = (Screen *) func_02004eb0(0x318);
            if (screen != 0) {
                screen = func_020394e8(screen);
            }
            break;
        case 106:
            screen = (Screen *) func_02004eb0(0xDF4);
            if (screen != 0) {
                screen = func_02067fa4(screen);
            }
            break;
        case 107:
            screen = (Screen *) func_02004eb0(0x38);
            if (screen != 0) {
                screen = func_02036324(screen);
            }
            break;
        case 108:
            screen = (Screen *) func_02004eb0(0x1A8);
            if (screen != 0) {
                screen = func_02039a08(screen);
            }
            break;
        case 109:
            screen = (Screen *) func_02004eb0(0x54);
            if (screen != 0) {
                screen = func_02039ef0(screen);
            }
            break;
        case 117:
            screen = (Screen *) func_02004eb0(0x454);
            if (screen != 0) {
                screen = func_0206e6a0(screen);
            }
            break;
        case 118:
            screen = (Screen *) func_02004eb0(0x818);
            if (screen != 0) {
                screen = func_0206f144(screen);
            }
            break;
        case 119:
            screen = (Screen *) func_02004eb0(0x920);
            if (screen != 0) {
                screen = func_02071a20(screen);
            }
            break;
        case 120:
            screen = (Screen *) func_02004eb0(0x9D4);
            if (screen != 0) {
                screen = func_020722ec(screen);
            }
            break;
        case 121:
            screen = (Screen *) func_02004eb0(0x95C);
            if (screen != 0) {
                screen = func_02077578(screen);
            }
            break;
        case 122:
            screen = (Screen *) func_02004eb0(0x618);
            if (screen != 0) {
                screen = func_0207a99c(screen);
            }
            break;
        case 123:
            screen = (Screen *) func_02004eb0(0xC24);
            if (screen != 0) {
                screen = func_0207b75c(screen);
            }
            break;
        case 124:
            screen = (Screen *) func_02004eb0(0x574);
            if (screen != 0) {
                screen = func_0207c2ac(screen);
            }
            break;
        case 112:
            screen = (Screen *) func_02004eb0(0x12C);
            if (screen != 0) {
                screen = func_02067eac(screen);
            }
            break;
        case 114:
            screen = (Screen *) func_02004eb0(0x36E0);
            if (screen != 0) {
                screen = func_0201094c(screen);
            }
            break;
        case 115:
            screen = (Screen *) func_02004eb0(0x5A4);
            if (screen != 0) {
                screen = func_02012e88(screen);
            }
            break;
        case 116:
            screen = (Screen *) func_02004eb0(0x3EEC);
            if (screen != 0) {
                screen = func_02016664(screen);
            }
            break;
        case 125:
            screen = (Screen *) func_02004eb0(0xB90);
            if (screen != 0) {
                screen = func_02053844(screen);
            }
            break;
        case 126:
            screen = (Screen *) func_02004eb0(0x3A4);
            if (screen != 0) {
                screen = func_0205d864(screen);
            }
            break;
        case 127:
            screen = (Screen *) func_02004eb0(0x240);
            if (screen != 0) {
                screen = func_0201a698(screen);
            }
            break;
        case 128:
            screen = (Screen *) func_02004eb0(0xE0);
            if (screen != 0) {
                screen = func_02064e60(screen);
            }
            break;
        case 129:
            screen = (Screen *) func_02004eb0(0x58);
            if (screen != 0) {
                screen = func_020658b8(screen);
            }
            break;
        case 130:
            screen = (Screen *) func_02004eb0(0x40);
            if (screen != 0) {
                screen = func_02065c7c(screen);
            }
            break;
        case 131:
            screen = (Screen *) func_02004eb0(0x48);
            if (screen != 0) {
                screen = func_02027db8(screen);
            }
            break;
        case 133:
            screen = (Screen *) func_02004eb0(0x4C);
            if (screen != 0) {
                screen = func_02068d58(screen);
            }
            break;
        case 134:
            screen = (Screen *) func_02004eb0(0x30);
            if (screen != 0) {
                screen = func_0206924c(screen);
            }
            break;
        case 135:
            screen = (Screen *) func_02004eb0(0x1D4);
            if (screen != 0) {
                screen = func_020693f4(screen);
            }
            break;
        case 136:
            screen = (Screen *) func_02004eb0(0x30);
            if (screen != 0) {
                screen = func_0206a088(screen);
            }
            break;
        case 137:
            screen = (Screen *) func_02004eb0(0x194);
            if (screen != 0) {
                screen = func_0206adf4(screen);
            }
            break;
        case 138:
            screen = (Screen *) func_02004eb0(0x38);
            if (screen != 0) {
                screen = func_0201cf10(screen);
            }
            break;
        case 139:
            screen = (Screen *) func_02004eb0(0xBC);
            if (screen != 0) {
                screen = func_0206b11c(screen);
            }
            break;
        case 140:
            screen = (Screen *) func_02004eb0(0x340);
            if (screen != 0) {
                screen = func_02018ce0(screen);
            }
            break;
        case 141:
            screen = (Screen *) func_02004eb0(0x2A8);
            if (screen != 0) {
                screen = func_02022a54(screen);
            }
            break;
        case 142:
            screen = (Screen *) func_02004eb0(0x168);
            if (screen != 0) {
                screen = func_020238a0(screen);
            }
            break;
        case 143:
            screen = (Screen *) func_02004eb0(0x168);
            if (screen != 0) {
                screen = func_02023f28(screen);
            }
            break;
        case 144:
            screen = (Screen *) func_02004eb0(0x14);
            if (screen != 0) {
                screen = func_0206be84(screen);
            }
            break;
        case 145:
            screen = (Screen *) func_02004eb0(0x16C);
            if (screen != 0) {
                screen = func_0202449c(screen);
            }
            break;
    }
    func_020052b4(data_020fd878, 9);
    func_020052a4(data_020fd878);
    return screen;
}
