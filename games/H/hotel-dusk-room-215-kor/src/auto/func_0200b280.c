#include "m2c.h"

typedef struct {
    void *vtable;
} Screen;

void func_02004e70(s32);
void *func_02004e88(s32);
void func_02005254(void *, u8);
void func_0200527c(void *);
void func_0200528c(void *, s8);
void func_0200b224(s32);
Screen *func_0200cdec(Screen *);
Screen *func_0200cec4(Screen *);
Screen *func_0200e9d4(Screen *);
Screen *func_0200ec80(Screen *);
Screen *func_0200f480(Screen *);
Screen *func_0201064c(Screen *);
Screen *func_020131f4(Screen *);
Screen *func_02016b80(Screen *);
Screen *func_0205418c(Screen *);
Screen *func_02017740(Screen *);
Screen *func_020233ac(Screen *);
Screen *func_02019f60(Screen *);
Screen *func_02065a28(Screen *);
Screen *func_0201c118(Screen *);
Screen *func_0206bd14(Screen *);
Screen *func_020241fc(Screen *);
Screen *func_02024884(Screen *);
Screen *func_0206cca0(Screen *);
Screen *func_0206ca7c(Screen *);
Screen *func_02025554(Screen *);
Screen *func_02025744(Screen *);
Screen *func_02069950(Screen *);
Screen *func_0202a4e8(Screen *);
Screen *func_02030ea4(Screen *);
Screen *func_02034ae0(Screen *);
Screen *func_02034d98(Screen *);
Screen *func_0203542c(Screen *);
Screen *func_02035a60(Screen *);
Screen *func_02035fcc(Screen *);
Screen *func_020363ac(Screen *);
Screen *func_02039fec(Screen *);
Screen *func_02037cb0(Screen *);
Screen *func_02037f3c(Screen *);
Screen *func_02039668(Screen *);
Screen *func_02039acc(Screen *);
Screen *func_0203a4d4(Screen *);
Screen *func_0206f538(Screen *);
Screen *func_0203a934(Screen *);
Screen *func_020432d8(Screen *);
Screen *func_02045474(Screen *);
Screen *func_0205e1d0(Screen *);
Screen *func_0205674c(Screen *);
Screen *func_0201ac94(Screen *);
Screen *func_02060970(Screen *);
Screen *func_02062028(Screen *);
Screen *func_02066480(Screen *);
Screen *func_02066844(Screen *);
Screen *func_02028830(Screen *);
Screen *func_02010c1c(Screen *);
Screen *func_02068b9c(Screen *);
Screen *func_02069e44(Screen *);
Screen *func_02069fec(Screen *);
Screen *func_0206ac80(Screen *);
Screen *func_0206b9ec(Screen *);
Screen *func_0201d854(Screen *);
Screen *func_02019200(Screen *);
Screen *func_02024df8(Screen *);
Screen *func_02070084(Screen *);
Screen *func_020727ac(Screen *);
Screen *func_020734d8(Screen *);
Screen *func_02078544(Screen *);
Screen *func_0207ba50(Screen *);
Screen *func_0207c810(Screen *);
Screen *func_0207d378(Screen *);
Screen *func_02068aa4(Screen *);
Screen *func_020b75f0(Screen *);
Screen *func_ov001_021fd640(Screen *);
Screen *func_ov002_021fd7c0(Screen *, s32);
Screen *func_ov013_021fd690(Screen *, s32);
Screen *func_ov039_021fd6c0(Screen *, s32);
Screen *func_ov003_021fd640(Screen *);
Screen *func_ov004_021fd74c(Screen *);
Screen *func_ov005_021fd640(Screen *);
Screen *func_ov006_021fd640(Screen *);
Screen *func_ov007_021fd640(Screen *);
Screen *func_ov009_021fd640(Screen *);
Screen *func_ov010_021fd640(Screen *);
Screen *func_ov010_021fd6b8(Screen *, s32);
Screen *func_ov011_021fd640(Screen *);
Screen *func_ov012_021fd640(Screen *, s32);
Screen *func_ov013_021fd640(Screen *);
Screen *func_ov014_021fd640(Screen *);
Screen *func_ov015_021fd640(Screen *);
Screen *func_ov016_021fd640(Screen *);
Screen *func_ov017_021fd6f4(Screen *);
Screen *func_ov018_021fd640(Screen *);
Screen *func_ov019_021fd640(Screen *);
Screen *func_ov020_021fd640(Screen *);
Screen *func_ov021_021fd640(Screen *);
Screen *func_ov022_021fd640(Screen *);
Screen *func_ov023_021fd640(Screen *);
Screen *func_ov024_021fd640(Screen *);
Screen *func_ov025_021fd640(Screen *);
Screen *func_ov026_021fd640(Screen *);
Screen *func_ov027_021fd640(Screen *);
Screen *func_ov028_021fd640(Screen *);
Screen *func_ov028_021fd6cc(Screen *, s32);
Screen *func_ov029_021fd640(Screen *, s32);
Screen *func_ov030_021fd640(Screen *);
Screen *func_ov031_021fd640(Screen *);
Screen *func_ov032_021fd640(Screen *);
Screen *func_ov033_021fd640(Screen *);
Screen *func_ov034_021fd640(Screen *);
Screen *func_ov035_021fd640(Screen *, s32);
Screen *func_ov036_021fd640(Screen *);
Screen *func_ov036_021fd688(Screen *, s32);
Screen *func_ov037_021fd640(Screen *);
Screen *func_ov038_021fd640(Screen *);
Screen *func_ov039_021fd640(Screen *);
Screen *func_ov025_021fd6f0(Screen *, s32);
Screen *func_ov040_021fd640(Screen *);
Screen *func_ov040_021fd6c8(Screen *, s32);
Screen *func_ov041_021fd640(Screen *);
Screen *func_ov041_021fd6a0(Screen *, s32);
Screen *func_ov042_021fd640(Screen *);
Screen *func_ov043_021fd640(Screen *);
extern u8 data_020fdcb8[];

Screen *func_0200b280(s32 id) {
    Screen *screen;

    func_02004e70(1);
    screen = 0;
    func_02005254(data_020fdcb8, 0x93);
    func_0200528c(data_020fdcb8, 5);
    switch (id) {
        case 0:
            screen = (Screen *) func_02004e88(0x4);
            if (screen != 0) {
                screen = func_0200cdec(screen);
            }
            break;
        case 1:
            screen = (Screen *) func_02004e88(0x654);
            if (screen != 0) {
                screen = func_0201c118(screen);
            }
            break;
        case 2:
            screen = (Screen *) func_02004e88(0x188);
            if (screen != 0) {
                screen = func_0200cec4(screen);
            }
            break;
        case 3:
            screen = (Screen *) func_02004e88(0x10);
            if (screen != 0) {
                screen = func_02019f60(screen);
            }
            break;
        case 4:
            screen = (Screen *) func_02004e88(0x34);
            if (screen != 0) {
                screen = func_0200e9d4(screen);
            }
            break;
        case 9:
            screen = (Screen *) func_02004e88(0x1AC);
            if (screen != 0) {
                screen = func_02017740(screen);
            }
            break;
        case 10:
            screen = (Screen *) func_02004e88(0x500);
            if (screen != 0) {
                screen = func_02030ea4(screen);
            }
            break;
        case 13:
            screen = (Screen *) func_02004e88(0x156B8);
            if (screen != 0) {
                screen = func_0202a4e8(screen);
            }
            break;
        case 14:
            screen = (Screen *) func_02004e88(0x14);
            if (screen != 0) {
                screen = func_02034ae0(screen);
            }
            break;
        case 19:
            screen = (Screen *) func_02004e88(0xD4);
            if (screen != 0) {
                screen = func_0200f480(screen);
            }
            break;
        case 20:
            screen = (Screen *) func_02004e88(0x58);
            if (screen != 0) {
                screen = func_0201064c(screen);
            }
            break;
        case 21:
            screen = (Screen *) func_02004e88(0xB4);
            if (screen != 0) {
                screen = func_0200ec80(screen);
            }
            break;
        case 15:
            screen = (Screen *) func_02004e88(0x30B4);
            if (screen != 0) {
                screen = func_02060970(screen);
            }
            break;
        case 16:
            screen = (Screen *) func_02004e88(0x320);
            if (screen != 0) {
                screen = func_020432d8(screen);
            }
            break;
        case 17:
            screen = (Screen *) func_02004e88(0x410);
            if (screen != 0) {
                screen = func_0203a934(screen);
            }
            break;
        case 23:
            screen = (Screen *) func_02004e88(0x4);
            if (screen != 0) {
                screen = func_02025744(screen);
            }
            break;
        case 26:
            func_0200b224(1);
            screen = (Screen *) func_02004e88(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fd7c0(screen, 0);
            }
            break;
        case 39:
            func_0200b224(1);
            screen = (Screen *) func_02004e88(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fd7c0(screen, 1);
            }
            break;
        case 40:
            func_0200b224(1);
            screen = (Screen *) func_02004e88(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fd7c0(screen, 2);
            }
            break;
        case 84:
            func_0200b224(1);
            screen = (Screen *) func_02004e88(0xCC0);
            if (screen != 0) {
                screen = func_ov002_021fd7c0(screen, 3);
            }
            break;
        case 25:
            func_0200b224(0);
            screen = (Screen *) func_02004e88(0xC818);
            if (screen != 0) {
                screen = func_ov001_021fd640(screen);
            }
            break;
        case 28:
            func_0200b224(8);
            screen = (Screen *) func_02004e88(0x9A8);
            if (screen != 0) {
                screen = func_ov009_021fd640(screen);
            }
            break;
        case 92:
            func_0200b224(2);
            screen = (Screen *) func_02004e88(0xAE4);
            if (screen != 0) {
                screen = func_ov003_021fd640(screen);
            }
            break;
        case 32:
            func_0200b224(3);
            screen = (Screen *) func_02004e88(0xBEC);
            if (screen != 0) {
                screen = func_ov004_021fd74c(screen);
            }
            break;
        case 30:
            func_0200b224(4);
            screen = (Screen *) func_02004e88(0x844);
            if (screen != 0) {
                screen = func_ov005_021fd640(screen);
            }
            break;
        case 27:
            func_0200b224(5);
            screen = (Screen *) func_02004e88(0x7C4);
            if (screen != 0) {
                screen = func_ov006_021fd640(screen);
            }
            break;
        case 94:
            func_0200b224(6);
            screen = (Screen *) func_02004e88(0xBE4);
            if (screen != 0) {
                screen = func_ov007_021fd640(screen);
            }
            break;
        case 31:
            func_0200b224(9);
            screen = (Screen *) func_02004e88(0x818);
            if (screen != 0) {
                screen = func_ov010_021fd640(screen);
            }
            break;
        case 44:
            func_0200b224(10);
            screen = (Screen *) func_02004e88(0xC5C);
            if (screen != 0) {
                screen = func_ov011_021fd640(screen);
            }
            break;
        case 29:
            func_0200b224(11);
            screen = (Screen *) func_02004e88(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fd640(screen, 0);
            }
            break;
        case 33:
            func_0200b224(11);
            screen = (Screen *) func_02004e88(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fd640(screen, 1);
            }
            break;
        case 37:
            func_0200b224(11);
            screen = (Screen *) func_02004e88(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fd640(screen, 2);
            }
            break;
        case 43:
            func_0200b224(12);
            screen = (Screen *) func_02004e88(0x700);
            if (screen != 0) {
                screen = func_ov013_021fd640(screen);
            }
            break;
        case 72:
            func_0200b224(12);
            screen = (Screen *) func_02004e88(0x700);
            if (screen != 0) {
                screen = func_ov013_021fd690(screen, 1);
            }
            break;
        case 38:
            func_0200b224(15);
            screen = (Screen *) func_02004e88(0x748);
            if (screen != 0) {
                screen = func_ov016_021fd640(screen);
            }
            break;
        case 34:
            func_0200b224(13);
            screen = (Screen *) func_02004e88(0x1856C);
            if (screen != 0) {
                screen = func_ov014_021fd640(screen);
            }
            break;
        case 41:
            func_0200b224(14);
            screen = (Screen *) func_02004e88(0x444);
            if (screen != 0) {
                screen = func_ov015_021fd640(screen);
            }
            break;
        case 42:
            func_0200b224(16);
            screen = (Screen *) func_02004e88(0xC560);
            if (screen != 0) {
                screen = func_ov017_021fd6f4(screen);
            }
            break;
        case 24:
            func_0200b224(32);
            screen = (Screen *) func_02004e88(0x46C);
            if (screen != 0) {
                screen = func_ov033_021fd640(screen);
            }
            break;
        case 51:
            func_0200b224(17);
            screen = (Screen *) func_02004e88(0x5C0);
            if (screen != 0) {
                screen = func_ov018_021fd640(screen);
            }
            break;
        case 58:
            func_0200b224(19);
            screen = (Screen *) func_02004e88(0x19A0);
            if (screen != 0) {
                screen = func_ov020_021fd640(screen);
            }
            break;
        case 59:
            func_0200b224(18);
            screen = (Screen *) func_02004e88(0x1C04);
            if (screen != 0) {
                screen = func_ov019_021fd640(screen);
            }
            break;
        case 36:
            func_0200b224(20);
            screen = (Screen *) func_02004e88(0x880);
            if (screen != 0) {
                screen = func_ov021_021fd640(screen);
            }
            break;
        case 46:
            func_0200b224(21);
            screen = (Screen *) func_02004e88(0x5960);
            if (screen != 0) {
                screen = func_ov022_021fd640(screen);
            }
            break;
        case 35:
            func_0200b224(23);
            screen = (Screen *) func_02004e88(0x694);
            if (screen != 0) {
                screen = func_ov024_021fd640(screen);
            }
            break;
        case 47:
            func_0200b224(22);
            screen = (Screen *) func_02004e88(0x5D8);
            if (screen != 0) {
                screen = func_ov023_021fd640(screen);
            }
            break;
        case 45:
            func_0200b224(24);
            screen = (Screen *) func_02004e88(0x1A78);
            if (screen != 0) {
                screen = func_ov025_021fd640(screen);
            }
            break;
        case 48:
            func_0200b224(25);
            screen = (Screen *) func_02004e88(0x17B8);
            if (screen != 0) {
                screen = func_ov026_021fd640(screen);
            }
            break;
        case 50:
            func_0200b224(26);
            screen = (Screen *) func_02004e88(0xCB0);
            if (screen != 0) {
                screen = func_ov027_021fd640(screen);
            }
            break;
        case 52:
            func_0200b224(27);
            screen = (Screen *) func_02004e88(0x6D8);
            if (screen != 0) {
                screen = func_ov028_021fd640(screen);
            }
            break;
        case 89:
            func_0200b224(27);
            screen = (Screen *) func_02004e88(0x6D8);
            if (screen != 0) {
                screen = func_ov028_021fd6cc(screen, 1);
            }
            break;
        case 53:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 0);
            }
            break;
        case 54:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 1);
            }
            break;
        case 55:
            func_0200b224(29);
            screen = (Screen *) func_02004e88(0x7B4);
            if (screen != 0) {
                screen = func_ov030_021fd640(screen);
            }
            break;
        case 56:
            func_0200b224(30);
            screen = (Screen *) func_02004e88(0x75C);
            if (screen != 0) {
                screen = func_ov031_021fd640(screen);
            }
            break;
        case 57:
            func_0200b224(31);
            screen = (Screen *) func_02004e88(0x1060);
            if (screen != 0) {
                screen = func_ov032_021fd640(screen);
            }
            break;
        case 60:
            func_0200b224(33);
            screen = (Screen *) func_02004e88(0x704);
            if (screen != 0) {
                screen = func_ov034_021fd640(screen);
            }
            break;
        case 61:
            func_0200b224(34);
            screen = (Screen *) func_02004e88(0x19FC0);
            if (screen != 0) {
                screen = func_ov035_021fd640(screen, 0);
            }
            break;
        case 62:
            func_0200b224(35);
            screen = (Screen *) func_02004e88(0x414);
            if (screen != 0) {
                screen = func_ov036_021fd640(screen);
            }
            break;
        case 63:
            func_0200b224(36);
            screen = (Screen *) func_02004e88(0x2D8);
            if (screen != 0) {
                screen = func_ov037_021fd640(screen);
            }
            break;
        case 64:
            func_0200b224(37);
            screen = (Screen *) func_02004e88(0x5A4);
            if (screen != 0) {
                screen = func_ov038_021fd640(screen);
            }
            break;
        case 66:
            func_0200b224(38);
            screen = (Screen *) func_02004e88(0x14E0);
            if (screen != 0) {
                screen = func_ov039_021fd640(screen);
            }
            break;
        case 75:
            func_0200b224(39);
            screen = (Screen *) func_02004e88(0x1868);
            if (screen != 0) {
                screen = func_ov040_021fd640(screen);
            }
            break;
        case 74:
            func_0200b224(40);
            screen = (Screen *) func_02004e88(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fd640(screen);
            }
            break;
        case 86:
            func_0200b224(40);
            screen = (Screen *) func_02004e88(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fd6a0(screen, 1);
            }
            break;
        case 90:
            func_0200b224(40);
            screen = (Screen *) func_02004e88(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fd6a0(screen, 2);
            }
            break;
        case 91:
            func_0200b224(40);
            screen = (Screen *) func_02004e88(0x5E0);
            if (screen != 0) {
                screen = func_ov041_021fd6a0(screen, 3);
            }
            break;
        case 67:
            func_0200b224(35);
            screen = (Screen *) func_02004e88(0x414);
            if (screen != 0) {
                screen = func_ov036_021fd688(screen, 1);
            }
            break;
        case 68:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 2);
            }
            break;
        case 69:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 3);
            }
            break;
        case 70:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 4);
            }
            break;
        case 71:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 5);
            }
            break;
        case 73:
            func_0200b224(38);
            screen = (Screen *) func_02004e88(0x14E0);
            if (screen != 0) {
                screen = func_ov039_021fd6c0(screen, 1);
            }
            break;
        case 76:
            func_0200b224(24);
            screen = (Screen *) func_02004e88(0x1A78);
            if (screen != 0) {
                screen = func_ov025_021fd6f0(screen, 1);
            }
            break;
        case 77:
            func_0200b224(11);
            screen = (Screen *) func_02004e88(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fd640(screen, 3);
            }
            break;
        case 78:
            func_0200b224(11);
            screen = (Screen *) func_02004e88(0xFBC);
            if (screen != 0) {
                screen = func_ov012_021fd640(screen, 4);
            }
            break;
        case 79:
            func_0200b224(39);
            screen = (Screen *) func_02004e88(0x1868);
            if (screen != 0) {
                screen = func_ov040_021fd6c8(screen, 1);
            }
            break;
        case 80:
            func_0200b224(9);
            screen = (Screen *) func_02004e88(0x818);
            if (screen != 0) {
                screen = func_ov010_021fd6b8(screen, 1);
            }
            break;
        case 81:
            func_0200b224(37);
            screen = (Screen *) func_02004e88(0x5A4);
            if (screen != 0) {
                screen = func_ov038_021fd640(screen);
            }
            break;
        case 82:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 6);
            }
            break;
        case 83:
            func_0200b224(28);
            screen = (Screen *) func_02004e88(0x4EC);
            if (screen != 0) {
                screen = func_ov029_021fd640(screen, 7);
            }
            break;
        case 85:
            func_0200b224(41);
            screen = (Screen *) func_02004e88(0x53C);
            if (screen != 0) {
                screen = func_ov042_021fd640(screen);
            }
            break;
        case 87:
            func_0200b224(42);
            screen = (Screen *) func_02004e88(0x428);
            if (screen != 0) {
                screen = func_ov043_021fd640(screen);
            }
            break;
        case 88:
            func_0200b224(43);
            screen = (Screen *) func_02004e88(0x7A4);
            if (screen != 0) {
                screen = func_020b75f0(screen);
            }
            break;
        case 93:
            screen = (Screen *) func_02004e88(0x68);
            if (screen != 0) {
                screen = func_02034d98(screen);
            }
            break;
        case 95:
            screen = (Screen *) func_02004e88(0x34);
            if (screen != 0) {
                screen = func_02025554(screen);
            }
            break;
        case 96:
            screen = (Screen *) func_02004e88(0x50);
            if (screen != 0) {
                screen = func_02037f3c(screen);
            }
            break;
        case 97:
            screen = (Screen *) func_02004e88(0x8A8);
            if (screen != 0) {
                screen = func_02037cb0(screen);
            }
            break;
        case 98:
            screen = (Screen *) func_02004e88(0x2B8);
            if (screen != 0) {
                screen = func_02062028(screen);
            }
            break;
        case 99:
            screen = (Screen *) func_02004e88(0x550);
            if (screen != 0) {
                screen = func_0205674c(screen);
            }
            break;
        case 111:
            screen = (Screen *) func_02004e88(0x568);
            if (screen != 0) {
                screen = func_02045474(screen);
            }
            break;
        case 100:
            screen = (Screen *) func_02004e88(0x44);
            if (screen != 0) {
                screen = func_0203542c(screen);
            }
            break;
        case 101:
            screen = (Screen *) func_02004e88(0x48);
            if (screen != 0) {
                screen = func_02035a60(screen);
            }
            break;
        case 102:
            screen = (Screen *) func_02004e88(0x38);
            if (screen != 0) {
                screen = func_02035fcc(screen);
            }
            break;
        case 103:
            screen = (Screen *) func_02004e88(0x5C);
            if (screen != 0) {
                screen = func_020363ac(screen);
            }
            break;
        case 104:
            screen = (Screen *) func_02004e88(0x288);
            if (screen != 0) {
                screen = func_02039668(screen);
            }
            break;
        case 105:
            screen = (Screen *) func_02004e88(0x318);
            if (screen != 0) {
                screen = func_02039acc(screen);
            }
            break;
        case 106:
            screen = (Screen *) func_02004e88(0xDF4);
            if (screen != 0) {
                screen = func_02068b9c(screen);
            }
            break;
        case 107:
            screen = (Screen *) func_02004e88(0x38);
            if (screen != 0) {
                screen = func_0203681c(screen);
            }
            break;
        case 108:
            screen = (Screen *) func_02004e88(0x1A8);
            if (screen != 0) {
                screen = func_02039fec(screen);
            }
            break;
        case 109:
            screen = (Screen *) func_02004e88(0x54);
            if (screen != 0) {
                screen = func_0203a4d4(screen);
            }
            break;
        case 117:
            screen = (Screen *) func_02004e88(0x454);
            if (screen != 0) {
                screen = func_0206f538(screen);
            }
            break;
        case 118:
            screen = (Screen *) func_02004e88(0x818);
            if (screen != 0) {
                screen = func_02070084(screen);
            }
            break;
        case 119:
            screen = (Screen *) func_02004e88(0x920);
            if (screen != 0) {
                screen = func_020727ac(screen);
            }
            break;
        case 120:
            screen = (Screen *) func_02004e88(0x9D4);
            if (screen != 0) {
                screen = func_020734d8(screen);
            }
            break;
        case 121:
            screen = (Screen *) func_02004e88(0x95C);
            if (screen != 0) {
                screen = func_02078544(screen);
            }
            break;
        case 122:
            screen = (Screen *) func_02004e88(0x618);
            if (screen != 0) {
                screen = func_0207ba50(screen);
            }
            break;
        case 123:
            screen = (Screen *) func_02004e88(0xC24);
            if (screen != 0) {
                screen = func_0207c810(screen);
            }
            break;
        case 124:
            screen = (Screen *) func_02004e88(0x574);
            if (screen != 0) {
                screen = func_0207d378(screen);
            }
            break;
        case 112:
            screen = (Screen *) func_02004e88(0x12C);
            if (screen != 0) {
                screen = func_02068aa4(screen);
            }
            break;
        case 114:
            screen = (Screen *) func_02004e88(0x36E0);
            if (screen != 0) {
                screen = func_02010c1c(screen);
            }
            break;
        case 115:
            screen = (Screen *) func_02004e88(0x5A4);
            if (screen != 0) {
                screen = func_020131f4(screen);
            }
            break;
        case 116:
            screen = (Screen *) func_02004e88(0x3EEC);
            if (screen != 0) {
                screen = func_02016b80(screen);
            }
            break;
        case 125:
            screen = (Screen *) func_02004e88(0xB94);
            if (screen != 0) {
                screen = func_0205418c(screen);
            }
            break;
        case 126:
            screen = (Screen *) func_02004e88(0x3A4);
            if (screen != 0) {
                screen = func_0205e1d0(screen);
            }
            break;
        case 127:
            screen = (Screen *) func_02004e88(0x240);
            if (screen != 0) {
                screen = func_0201ac94(screen);
            }
            break;
        case 128:
            screen = (Screen *) func_02004e88(0xE0);
            if (screen != 0) {
                screen = func_02065a28(screen);
            }
            break;
        case 129:
            screen = (Screen *) func_02004e88(0x58);
            if (screen != 0) {
                screen = func_02066480(screen);
            }
            break;
        case 130:
            screen = (Screen *) func_02004e88(0x40);
            if (screen != 0) {
                screen = func_02066844(screen);
            }
            break;
        case 131:
            screen = (Screen *) func_02004e88(0x48);
            if (screen != 0) {
                screen = func_02028830(screen);
            }
            break;
        case 133:
            screen = (Screen *) func_02004e88(0x4C);
            if (screen != 0) {
                screen = func_02069950(screen);
            }
            break;
        case 134:
            screen = (Screen *) func_02004e88(0x30);
            if (screen != 0) {
                screen = func_02069e44(screen);
            }
            break;
        case 135:
            screen = (Screen *) func_02004e88(0x1D4);
            if (screen != 0) {
                screen = func_02069fec(screen);
            }
            break;
        case 136:
            screen = (Screen *) func_02004e88(0x30);
            if (screen != 0) {
                screen = func_0206ac80(screen);
            }
            break;
        case 137:
            screen = (Screen *) func_02004e88(0x194);
            if (screen != 0) {
                screen = func_0206b9ec(screen);
            }
            break;
        case 138:
            screen = (Screen *) func_02004e88(0x38);
            if (screen != 0) {
                screen = func_0201d854(screen);
            }
            break;
        case 139:
            screen = (Screen *) func_02004e88(0xBC);
            if (screen != 0) {
                screen = func_0206bd14(screen);
            }
            break;
        case 140:
            screen = (Screen *) func_02004e88(0x340);
            if (screen != 0) {
                screen = func_02019200(screen);
            }
            break;
        case 141:
            screen = (Screen *) func_02004e88(0x2A8);
            if (screen != 0) {
                screen = func_020233ac(screen);
            }
            break;
        case 142:
            screen = (Screen *) func_02004e88(0x168);
            if (screen != 0) {
                screen = func_020241fc(screen);
            }
            break;
        case 143:
            screen = (Screen *) func_02004e88(0x168);
            if (screen != 0) {
                screen = func_02024884(screen);
            }
            break;
        case 144:
            screen = (Screen *) func_02004e88(0x14);
            if (screen != 0) {
                screen = func_0206cca0(screen);
            }
            break;
        case 145:
            screen = (Screen *) func_02004e88(0x16C);
            if (screen != 0) {
                screen = func_02024df8(screen);
            }
            break;
        case 146:
            screen = (Screen *) func_02004e88(0xF8);
            if (screen != 0) {
                screen = func_0206ca7c(screen);
            }
            break;
    }
    func_0200528c(data_020fdcb8, 9);
    func_0200527c(data_020fdcb8);
    return screen;
}
