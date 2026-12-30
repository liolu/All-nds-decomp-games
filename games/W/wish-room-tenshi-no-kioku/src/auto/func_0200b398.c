#include "m2c.h"

typedef struct {
    void *vtable;
} Screen;

void func_02004e80(s32);
void *func_02004e98(s32);
void func_02005264(void *, u8);
void func_0200528c(void *);
void func_0200529c(void *, s8);
void func_0200b33c(s32);
Screen *func_0200cedc(Screen *);
Screen *func_0200cfb4(Screen *);
Screen *func_0200e6d4(Screen *);
Screen *func_0200e910(Screen *);
Screen *func_0200f110(Screen *);
Screen *func_020102dc(Screen *);
Screen *func_020108ac(Screen *);
Screen *func_02012de8(Screen *);
Screen *func_02016774(Screen *);
Screen *func_0201732c(Screen *);
Screen *func_02018df0(Screen *);
Screen *func_02019a7c(Screen *);
Screen *func_0201a7a8(Screen *);
Screen *func_0201baf0(Screen *);
Screen *func_0201d020(Screen *);
Screen *func_02022b64(Screen *);
Screen *func_02023980(Screen *);
Screen *func_02024008(Screen *);
Screen *func_0202457c(Screen *);
Screen *func_02024c8c(Screen *);
Screen *func_02024e7c(Screen *);
Screen *func_02027e98(Screen *);
Screen *func_02029b84(Screen *);
Screen *func_02030a98(Screen *);
Screen *func_020346d4(Screen *);
Screen *func_0203498c(Screen *);
Screen *func_02035038(Screen *);
Screen *func_0203566c(Screen *);
Screen *func_02035bd8(Screen *);
Screen *func_02035fb8(Screen *);
Screen *func_02036428(Screen *);
Screen *func_020377b4(Screen *);
Screen *func_02037a40(Screen *);
Screen *func_0203916c(Screen *);
Screen *func_020395d0(Screen *);
Screen *func_02039af0(Screen *);
Screen *func_02039fd8(Screen *);
Screen *func_0203a438(Screen *);
Screen *func_02042dc0(Screen *);
Screen *func_02044f34(Screen *);
Screen *func_02053cc4(Screen *);
Screen *func_02056270(Screen *);
Screen *func_0205dce4(Screen *);
Screen *func_020603b0(Screen *);
Screen *func_02061930(Screen *);
Screen *func_02065314(Screen *);
Screen *func_02065d6c(Screen *);
Screen *func_02066130(Screen *);
Screen *func_02068344(Screen *);
Screen *func_0206843c(Screen *);
Screen *func_020691f0(Screen *);
Screen *func_020696e4(Screen *);
Screen *func_0206988c(Screen *);
Screen *func_0206a504(Screen *);
Screen *func_0206b270(Screen *);
Screen *func_0206b598(Screen *);
Screen *func_0206c300(Screen *);
Screen *func_0206eb1c(Screen *);
Screen *func_0206f5c0(Screen *);
Screen *func_02071e9c(Screen *);
Screen *func_02072768(Screen *);
Screen *func_020779c8(Screen *);
Screen *func_0207adec(Screen *);
Screen *func_0207bbac(Screen *);
Screen *func_0207c6fc(Screen *);
Screen *func_020b606c(Screen *);
Screen *func_ov001_021fcbc0(Screen *);
Screen *func_ov002_021fcd40(Screen *, s32);
Screen *func_ov003_021fcbc0(Screen *);
Screen *func_ov004_021fcccc(Screen *);
Screen *func_ov005_021fcbc0(Screen *);
Screen *func_ov006_021fcbc0(Screen *);
Screen *func_ov007_021fcbc0(Screen *);
Screen *func_ov009_021fcbc0(Screen *);
Screen *func_ov010_021fcbc0(Screen *);
Screen *func_ov010_021fcc4c(Screen *, s32);
Screen *func_ov011_021fcbc0(Screen *);
Screen *func_ov012_021fcbd4(Screen *, s32);
Screen *func_ov013_021fcbc0(Screen *);
Screen *func_ov013_021fcc10(Screen *, s32);
Screen *func_ov014_021fcbc0(Screen *);
Screen *func_ov015_021fcbc0(Screen *);
Screen *func_ov016_021fcbc0(Screen *);
Screen *func_ov017_021fcc74(Screen *);
Screen *func_ov018_021fcbc0(Screen *);
Screen *func_ov019_021fcbc0(Screen *);
Screen *func_ov020_021fcbc0(Screen *);
Screen *func_ov021_021fcbc0(Screen *);
Screen *func_ov022_021fcbc0(Screen *);
Screen *func_ov023_021fcbc0(Screen *);
Screen *func_ov024_021fcbc0(Screen *);
Screen *func_ov025_021fcbc0(Screen *);
Screen *func_ov025_021fcc70(Screen *, s32);
Screen *func_ov026_021fcbc0(Screen *);
Screen *func_ov027_021fcbc0(Screen *);
Screen *func_ov028_021fcbc0(Screen *);
Screen *func_ov028_021fcc4c(Screen *, s32);
Screen *func_ov029_021fcbc0(Screen *, s32);
Screen *func_ov030_021fcbc0(Screen *);
Screen *func_ov031_021fcbc0(Screen *);
Screen *func_ov032_021fcbc0(Screen *);
Screen *func_ov033_021fcbc0(Screen *);
Screen *func_ov034_021fcbc0(Screen *);
Screen *func_ov035_021fcbc0(Screen *, s32);
Screen *func_ov036_021fcbc0(Screen *);
Screen *func_ov036_021fcc08(Screen *, s32);
Screen *func_ov037_021fcbc0(Screen *);
Screen *func_ov038_021fcbc0(Screen *);
Screen *func_ov039_021fcbc0(Screen *);
Screen *func_ov039_021fcc40(Screen *, s32);
Screen *func_ov040_021fcbc0(Screen *);
Screen *func_ov040_021fcc5c(Screen *, s32);
Screen *func_ov041_021fcbc0(Screen *);
Screen *func_ov041_021fcc20(Screen *, s32);
Screen *func_ov042_021fcbc0(Screen *);
Screen *func_ov043_021fcbc0(Screen *);
extern u8 data_020fdd78[];

Screen *func_0200b398(s32 id) {
    Screen *screen;

    func_02004e80(1);
    screen = 0;
    func_02005264(data_020fdd78, 0x92);
    func_0200529c(data_020fdd78, 5);
    switch (id) {
        case 0:
            screen = (Screen *) func_02004e98(0x4);
            if (screen != 0) {
                screen = func_0200cedc(screen);
            }
            break;
        case 1:
            screen = (Screen *) func_02004e98(0x650);
            if (screen != 0) {
                screen = func_0201baf0(screen);
            }
            break;
        case 2:
            screen = (Screen *) func_02004e98(0x184);
            if (screen != 0) {
                screen = func_0200cfb4(screen);
            }
            break;
        case 3:
            screen = (Screen *) func_02004e98(0x10);
            if (screen != 0) {
                screen = func_02019a7c(screen);
            }
            break;
        case 4:
            screen = (Screen *) func_02004e98(0x34);
            if (screen != 0) {
                screen = func_0200e6d4(screen);
            }
            break;
        case 9:
            screen = (Screen *) func_02004e98(0x1AC);
            if (screen != 0) {
                screen = func_0201732c(screen);
            }
            break;
        case 10:
            screen = (Screen *) func_02004e98(0x500);
            if (screen != 0) {
                screen = func_02030a98(screen);
            }
            break;
        case 13:
            screen = (Screen *) func_02004e98(0x156B8);
            if (screen != 0) {
                screen = func_02029b84(screen);
            }
            break;
        case 14:
            screen = (Screen *) func_02004e98(0x14);
            if (screen != 0) {
                screen = func_020346d4(screen);
            }
            break;
        case 19:
            screen = (Screen *) func_02004e98(0xD4);
            if (screen != 0) {
                screen = func_0200f110(screen);
            }
            break;
        case 20:
            screen = (Screen *) func_02004e98(0x58);
            if (screen != 0) {
                screen = func_020102dc(screen);
            }
            break;
        case 21:
            screen = (Screen *) func_02004e98(0xB4);
            if (screen != 0) {
                screen = func_0200e910(screen);
            }
            break;
        case 15:
            screen = (Screen *) func_02004e98(0x30B4);
            if (screen != 0) {
                screen = func_020603b0(screen);
            }
            break;
        case 16:
            screen = (Screen *) func_02004e98(0x320);
            if (screen != 0) {
                screen = func_02042dc0(screen);
            }
            break;
        case 17:
            screen = (Screen *) func_02004e98(0x410);
            if (screen != 0) {
                screen = func_0203a438(screen);
            }
            break;
        case 23:
            screen = (Screen *) func_02004e98(0x4);
            if (screen != 0) {
                screen = func_02024e7c(screen);
            }
            break;
        case 26:
            func_0200b33c(1);
            screen = (Screen *) func_02004e98(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fcd40(screen, 0);
            }
            break;
        case 39:
            func_0200b33c(1);
            screen = (Screen *) func_02004e98(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fcd40(screen, 1);
            }
            break;
        case 40:
            func_0200b33c(1);
            screen = (Screen *) func_02004e98(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fcd40(screen, 2);
            }
            break;
        case 84:
            func_0200b33c(1);
            screen = (Screen *) func_02004e98(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fcd40(screen, 3);
            }
            break;
        case 25:
            func_0200b33c(0);
            screen = (Screen *) func_02004e98(0xC818);
            if (screen != 0) {
                screen = func_ov001_021fcbc0(screen);
            }
            break;
        case 28:
            func_0200b33c(8);
            screen = (Screen *) func_02004e98(0x9A8);
            if (screen != 0) {
                screen = func_ov009_021fcbc0(screen);
            }
            break;
        case 92:
            func_0200b33c(2);
            screen = (Screen *) func_02004e98(0xAE4);
            if (screen != 0) {
                screen = func_ov003_021fcbc0(screen);
            }
            break;
        case 32:
            func_0200b33c(3);
            screen = (Screen *) func_02004e98(0xBEC);
            if (screen != 0) {
                screen = func_ov004_021fcccc(screen);
            }
            break;
        case 30:
            func_0200b33c(4);
            screen = (Screen *) func_02004e98(0x844);
            if (screen != 0) {
                screen = func_ov005_021fcbc0(screen);
            }
            break;
        case 27:
            func_0200b33c(5);
            screen = (Screen *) func_02004e98(0x7C4);
            if (screen != 0) {
                screen = func_ov006_021fcbc0(screen);
            }
            break;
        case 94:
            func_0200b33c(6);
            screen = (Screen *) func_02004e98(0xBE4);
            if (screen != 0) {
                screen = func_ov007_021fcbc0(screen);
            }
            break;
        case 31:
            func_0200b33c(9);
            screen = (Screen *) func_02004e98(0x818);
            if (screen != 0) {
                screen = func_ov010_021fcbc0(screen);
            }
            break;
        case 44:
            func_0200b33c(10);
            screen = (Screen *) func_02004e98(0xC5C);
            if (screen != 0) {
                screen = func_ov011_021fcbc0(screen);
            }
            break;
        case 29:
            func_0200b33c(11);
            screen = (Screen *) func_02004e98(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcbd4(screen, 0);
            }
            break;
        case 33:
            func_0200b33c(11);
            screen = (Screen *) func_02004e98(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcbd4(screen, 1);
            }
            break;
        case 37:
            func_0200b33c(11);
            screen = (Screen *) func_02004e98(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcbd4(screen, 2);
            }
            break;
        case 43:
            func_0200b33c(12);
            screen = (Screen *) func_02004e98(0x700);
            if (screen != 0) {
                screen = func_ov013_021fcbc0(screen);
            }
            break;
        case 72:
            func_0200b33c(12);
            screen = (Screen *) func_02004e98(0x700);
            if (screen != 0) {
                screen = func_ov013_021fcc10(screen, 1);
            }
            break;
        case 38:
            func_0200b33c(15);
            screen = (Screen *) func_02004e98(0x748);
            if (screen != 0) {
                screen = func_ov016_021fcbc0(screen);
            }
            break;
        case 34:
            func_0200b33c(13);
            screen = (Screen *) func_02004e98(0x1856C);
            if (screen != 0) {
                screen = func_ov014_021fcbc0(screen);
            }
            break;
        case 41:
            func_0200b33c(14);
            screen = (Screen *) func_02004e98(0x444);
            if (screen != 0) {
                screen = func_ov015_021fcbc0(screen);
            }
            break;
        case 42:
            func_0200b33c(16);
            screen = (Screen *) func_02004e98(0xC560);
            if (screen != 0) {
                screen = func_ov017_021fcc74(screen);
            }
            break;
        case 24:
            func_0200b33c(32);
            screen = (Screen *) func_02004e98(0x46C);
            if (screen != 0) {
                screen = func_ov033_021fcbc0(screen);
            }
            break;
        case 51:
            func_0200b33c(17);
            screen = (Screen *) func_02004e98(0x5C0);
            if (screen != 0) {
                screen = func_ov018_021fcbc0(screen);
            }
            break;
        case 58:
            func_0200b33c(19);
            screen = (Screen *) func_02004e98(0x19A0);
            if (screen != 0) {
                screen = func_ov020_021fcbc0(screen);
            }
            break;
        case 59:
            func_0200b33c(18);
            screen = (Screen *) func_02004e98(0x1C04);
            if (screen != 0) {
                screen = func_ov019_021fcbc0(screen);
            }
            break;
        case 36:
            func_0200b33c(20);
            screen = (Screen *) func_02004e98(0x880);
            if (screen != 0) {
                screen = func_ov021_021fcbc0(screen);
            }
            break;
        case 46:
            func_0200b33c(21);
            screen = (Screen *) func_02004e98(0x5960);
            if (screen != 0) {
                screen = func_ov022_021fcbc0(screen);
            }
            break;
        case 35:
            func_0200b33c(23);
            screen = (Screen *) func_02004e98(0x694);
            if (screen != 0) {
                screen = func_ov024_021fcbc0(screen);
            }
            break;
        case 47:
            func_0200b33c(22);
            screen = (Screen *) func_02004e98(0x5D8);
            if (screen != 0) {
                screen = func_ov023_021fcbc0(screen);
            }
            break;
        case 45:
            func_0200b33c(24);
            screen = (Screen *) func_02004e98(0x1A78);
            if (screen != 0) {
                screen = func_ov025_021fcbc0(screen);
            }
            break;
        case 48:
            func_0200b33c(25);
            screen = (Screen *) func_02004e98(0x17B8);
            if (screen != 0) {
                screen = func_ov026_021fcbc0(screen);
            }
            break;
        case 50:
            func_0200b33c(26);
            screen = (Screen *) func_02004e98(0xCB0);
            if (screen != 0) {
                screen = func_ov027_021fcbc0(screen);
            }
            break;
        case 52:
            func_0200b33c(27);
            screen = (Screen *) func_02004e98(0x6D8);
            if (screen != 0) {
                screen = func_ov028_021fcbc0(screen);
            }
            break;
        case 89:
            func_0200b33c(27);
            screen = (Screen *) func_02004e98(0x6D8);
            if (screen != 0) {
                screen = func_ov028_021fcc4c(screen, 1);
            }
            break;
        case 53:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 0);
            }
            break;
        case 54:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 1);
            }
            break;
        case 55:
            func_0200b33c(29);
            screen = (Screen *) func_02004e98(0x7B4);
            if (screen != 0) {
                screen = func_ov030_021fcbc0(screen);
            }
            break;
        case 56:
            func_0200b33c(30);
            screen = (Screen *) func_02004e98(0x75C);
            if (screen != 0) {
                screen = func_ov031_021fcbc0(screen);
            }
            break;
        case 57:
            func_0200b33c(31);
            screen = (Screen *) func_02004e98(0x1060);
            if (screen != 0) {
                screen = func_ov032_021fcbc0(screen);
            }
            break;
        case 60:
            func_0200b33c(33);
            screen = (Screen *) func_02004e98(0x704);
            if (screen != 0) {
                screen = func_ov034_021fcbc0(screen);
            }
            break;
        case 61:
            func_0200b33c(34);
            screen = (Screen *) func_02004e98(0x19FC0);
            if (screen != 0) {
                screen = func_ov035_021fcbc0(screen, 0);
            }
            break;
        case 62:
            func_0200b33c(35);
            screen = (Screen *) func_02004e98(0x414);
            if (screen != 0) {
                screen = func_ov036_021fcbc0(screen);
            }
            break;
        case 63:
            func_0200b33c(36);
            screen = (Screen *) func_02004e98(0x2D8);
            if (screen != 0) {
                screen = func_ov037_021fcbc0(screen);
            }
            break;
        case 64:
            func_0200b33c(37);
            screen = (Screen *) func_02004e98(0x5A4);
            if (screen != 0) {
                screen = func_ov038_021fcbc0(screen);
            }
            break;
        case 66:
            func_0200b33c(38);
            screen = (Screen *) func_02004e98(0x14E0);
            if (screen != 0) {
                screen = func_ov039_021fcbc0(screen);
            }
            break;
        case 75:
            func_0200b33c(39);
            screen = (Screen *) func_02004e98(0x1868);
            if (screen != 0) {
                screen = func_ov040_021fcbc0(screen);
            }
            break;
        case 74:
            func_0200b33c(40);
            screen = (Screen *) func_02004e98(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcbc0(screen);
            }
            break;
        case 86:
            func_0200b33c(40);
            screen = (Screen *) func_02004e98(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcc20(screen, 1);
            }
            break;
        case 90:
            func_0200b33c(40);
            screen = (Screen *) func_02004e98(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcc20(screen, 2);
            }
            break;
        case 91:
            func_0200b33c(40);
            screen = (Screen *) func_02004e98(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fcc20(screen, 3);
            }
            break;
        case 67:
            func_0200b33c(35);
            screen = (Screen *) func_02004e98(0x414);
            if (screen != 0) {
                screen = func_ov036_021fcc08(screen, 1);
            }
            break;
        case 68:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 2);
            }
            break;
        case 69:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 3);
            }
            break;
        case 70:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 4);
            }
            break;
        case 71:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 5);
            }
            break;
        case 73:
            func_0200b33c(38);
            screen = (Screen *) func_02004e98(0x14E0);
            if (screen != 0) {
                screen = func_ov039_021fcc40(screen, 1);
            }
            break;
        case 76:
            func_0200b33c(24);
            screen = (Screen *) func_02004e98(0x1A78);
            if (screen != 0) {
                screen = func_ov025_021fcc70(screen, 1);
            }
            break;
        case 77:
            func_0200b33c(11);
            screen = (Screen *) func_02004e98(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcbd4(screen, 3);
            }
            break;
        case 78:
            func_0200b33c(11);
            screen = (Screen *) func_02004e98(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fcbd4(screen, 4);
            }
            break;
        case 79:
            func_0200b33c(39);
            screen = (Screen *) func_02004e98(0x1868);
            if (screen != 0) {
                screen = func_ov040_021fcc5c(screen, 1);
            }
            break;
        case 80:
            func_0200b33c(9);
            screen = (Screen *) func_02004e98(0x818);
            if (screen != 0) {
                screen = func_ov010_021fcc4c(screen, 1);
            }
            break;
        case 81:
            func_0200b33c(37);
            screen = (Screen *) func_02004e98(0x5A4);
            if (screen != 0) {
                screen = func_ov038_021fcbc0(screen);
            }
            break;
        case 82:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 6);
            }
            break;
        case 83:
            func_0200b33c(28);
            screen = (Screen *) func_02004e98(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fcbc0(screen, 7);
            }
            break;
        case 85:
            func_0200b33c(41);
            screen = (Screen *) func_02004e98(0x53C);
            if (screen != 0) {
                screen = func_ov042_021fcbc0(screen);
            }
            break;
        case 87:
            func_0200b33c(42);
            screen = (Screen *) func_02004e98(0x428);
            if (screen != 0) {
                screen = func_ov043_021fcbc0(screen);
            }
            break;
        case 88:
            func_0200b33c(43);
            screen = (Screen *) func_02004e98(0x7A4);
            if (screen != 0) {
                screen = func_020b606c(screen);
            }
            break;
        case 93:
            screen = (Screen *) func_02004e98(0x68);
            if (screen != 0) {
                screen = func_0203498c(screen);
            }
            break;
        case 95:
            screen = (Screen *) func_02004e98(0x34);
            if (screen != 0) {
                screen = func_02024c8c(screen);
            }
            break;
        case 96:
            screen = (Screen *) func_02004e98(0x50);
            if (screen != 0) {
                screen = func_02037a40(screen);
            }
            break;
        case 97:
            screen = (Screen *) func_02004e98(0x8A8);
            if (screen != 0) {
                screen = func_020377b4(screen);
            }
            break;
        case 98:
            screen = (Screen *) func_02004e98(0x2B8);
            if (screen != 0) {
                screen = func_02061930(screen);
            }
            break;
        case 99:
            screen = (Screen *) func_02004e98(0x550);
            if (screen != 0) {
                screen = func_02056270(screen);
            }
            break;
        case 111:
            screen = (Screen *) func_02004e98(0x524);
            if (screen != 0) {
                screen = func_02044f34(screen);
            }
            break;
        case 100:
            screen = (Screen *) func_02004e98(0x44);
            if (screen != 0) {
                screen = func_02035038(screen);
            }
            break;
        case 101:
            screen = (Screen *) func_02004e98(0x48);
            if (screen != 0) {
                screen = func_0203566c(screen);
            }
            break;
        case 102:
            screen = (Screen *) func_02004e98(0x38);
            if (screen != 0) {
                screen = func_02035bd8(screen);
            }
            break;
        case 103:
            screen = (Screen *) func_02004e98(0x5C);
            if (screen != 0) {
                screen = func_02035fb8(screen);
            }
            break;
        case 104:
            screen = (Screen *) func_02004e98(0x288);
            if (screen != 0) {
                screen = func_0203916c(screen);
            }
            break;
        case 105:
            screen = (Screen *) func_02004e98(0x318);
            if (screen != 0) {
                screen = func_020395d0(screen);
            }
            break;
        case 106:
            screen = (Screen *) func_02004e98(0xDF4);
            if (screen != 0) {
                screen = func_0206843c(screen);
            }
            break;
        case 107:
            screen = (Screen *) func_02004e98(0x38);
            if (screen != 0) {
                screen = func_02036428(screen);
            }
            break;
        case 108:
            screen = (Screen *) func_02004e98(0x1A8);
            if (screen != 0) {
                screen = func_02039af0(screen);
            }
            break;
        case 109:
            screen = (Screen *) func_02004e98(0x54);
            if (screen != 0) {
                screen = func_02039fd8(screen);
            }
            break;
        case 117:
            screen = (Screen *) func_02004e98(0x454);
            if (screen != 0) {
                screen = func_0206eb1c(screen);
            }
            break;
        case 118:
            screen = (Screen *) func_02004e98(0x818);
            if (screen != 0) {
                screen = func_0206f5c0(screen);
            }
            break;
        case 119:
            screen = (Screen *) func_02004e98(0x920);
            if (screen != 0) {
                screen = func_02071e9c(screen);
            }
            break;
        case 120:
            screen = (Screen *) func_02004e98(0x9D4);
            if (screen != 0) {
                screen = func_02072768(screen);
            }
            break;
        case 121:
            screen = (Screen *) func_02004e98(0x95C);
            if (screen != 0) {
                screen = func_020779c8(screen);
            }
            break;
        case 122:
            screen = (Screen *) func_02004e98(0x618);
            if (screen != 0) {
                screen = func_0207adec(screen);
            }
            break;
        case 123:
            screen = (Screen *) func_02004e98(0xC24);
            if (screen != 0) {
                screen = func_0207bbac(screen);
            }
            break;
        case 124:
            screen = (Screen *) func_02004e98(0x574);
            if (screen != 0) {
                screen = func_0207c6fc(screen);
            }
            break;
        case 112:
            screen = (Screen *) func_02004e98(0x12C);
            if (screen != 0) {
                screen = func_02068344(screen);
            }
            break;
        case 114:
            screen = (Screen *) func_02004e98(0x36E0);
            if (screen != 0) {
                screen = func_020108ac(screen);
            }
            break;
        case 115:
            screen = (Screen *) func_02004e98(0x5A4);
            if (screen != 0) {
                screen = func_02012de8(screen);
            }
            break;
        case 116:
            screen = (Screen *) func_02004e98(0x3EEC);
            if (screen != 0) {
                screen = func_02016774(screen);
            }
            break;
        case 125:
            screen = (Screen *) func_02004e98(0xB90);
            if (screen != 0) {
                screen = func_02053cc4(screen);
            }
            break;
        case 126:
            screen = (Screen *) func_02004e98(0x3A4);
            if (screen != 0) {
                screen = func_0205dce4(screen);
            }
            break;
        case 127:
            screen = (Screen *) func_02004e98(0x240);
            if (screen != 0) {
                screen = func_0201a7a8(screen);
            }
            break;
        case 128:
            screen = (Screen *) func_02004e98(0xE0);
            if (screen != 0) {
                screen = func_02065314(screen);
            }
            break;
        case 129:
            screen = (Screen *) func_02004e98(0x58);
            if (screen != 0) {
                screen = func_02065d6c(screen);
            }
            break;
        case 130:
            screen = (Screen *) func_02004e98(0x40);
            if (screen != 0) {
                screen = func_02066130(screen);
            }
            break;
        case 131:
            screen = (Screen *) func_02004e98(0x48);
            if (screen != 0) {
                screen = func_02027e98(screen);
            }
            break;
        case 133:
            screen = (Screen *) func_02004e98(0x4C);
            if (screen != 0) {
                screen = func_020691f0(screen);
            }
            break;
        case 134:
            screen = (Screen *) func_02004e98(0x30);
            if (screen != 0) {
                screen = func_020696e4(screen);
            }
            break;
        case 135:
            screen = (Screen *) func_02004e98(0x1D4);
            if (screen != 0) {
                screen = func_0206988c(screen);
            }
            break;
        case 136:
            screen = (Screen *) func_02004e98(0x30);
            if (screen != 0) {
                screen = func_0206a504(screen);
            }
            break;
        case 137:
            screen = (Screen *) func_02004e98(0x194);
            if (screen != 0) {
                screen = func_0206b270(screen);
            }
            break;
        case 138:
            screen = (Screen *) func_02004e98(0x38);
            if (screen != 0) {
                screen = func_0201d020(screen);
            }
            break;
        case 139:
            screen = (Screen *) func_02004e98(0xBC);
            if (screen != 0) {
                screen = func_0206b598(screen);
            }
            break;
        case 140:
            screen = (Screen *) func_02004e98(0x340);
            if (screen != 0) {
                screen = func_02018df0(screen);
            }
            break;
        case 141:
            screen = (Screen *) func_02004e98(0x2A8);
            if (screen != 0) {
                screen = func_02022b64(screen);
            }
            break;
        case 142:
            screen = (Screen *) func_02004e98(0x168);
            if (screen != 0) {
                screen = func_02023980(screen);
            }
            break;
        case 143:
            screen = (Screen *) func_02004e98(0x168);
            if (screen != 0) {
                screen = func_02024008(screen);
            }
            break;
        case 144:
            screen = (Screen *) func_02004e98(0x14);
            if (screen != 0) {
                screen = func_0206c300(screen);
            }
            break;
        case 145:
            screen = (Screen *) func_02004e98(0x16C);
            if (screen != 0) {
                screen = func_0202457c(screen);
            }
            break;
    }
    func_0200529c(data_020fdd78, 9);
    func_0200528c(data_020fdd78);
    return screen;
}
