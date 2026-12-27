/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *vt;
    u8 p4[0x48];
} File;

extern void func_020c7724(File *);
extern void func_020c7770(File *, void *);
extern void func_020c77ac(File *);
extern void func_020c7850(File *, s32, s32);
extern void func_020c7864(File *, s32, s32);
extern u8 data_0217c70c[];
extern u8 data_022c4994[];

void func_0212e01c(s32 id, s32 level, s32 dst, s32 palDst) {
    File f;
    s32 pal;
    s32 size;
    s32 off;
    s32 n;

    f.vt = data_0217c70c;
    func_020c7724(&f);
    func_020c7770(&f, data_022c4994);
    off  = id * 0xA0;
    size = 0x80;
    if (id >= 0x111) {
        if (id >= 0x125) {
            off += 0x1E00;
        } else {
            off += (id - 0x111) * 0x180;
            size = 0x200;
        }
    }
    pal = off + size;
    if (id == 0x196) {
        pal = off;
    }
    if (level > 0) {
        n = level - 1;
        if (id < 6) {
            switch (id) {
                case 0:
                    pal = 0x11BE0;
                    break;
                case 1:
                    pal = 0x11CC0;
                    break;
                case 2:
                    pal = 0x11DA0;
                    break;
                case 3:
                    pal = 0x11E80;
                    break;
                case 4:
                    pal = 0x11F60;
                    break;
                case 5:
                    pal = 0x12040;
                    break;
            }
            pal += n << 5;
        } else if (id < 0xD) {
        } else if (id < 0x51) {
            if (id == 0x21) {
                pal = (n << 5) + 0x12120;
            }
        } else if (id < 0xC2) {
        } else if (id < 0xC7) {
        } else if (id < 0xE3) {
        } else if (id < 0x125) {
        } else if (id < 0x139) {
            switch (id) {
                case 0x129:
                    off = 0x127C0;
                    pal = off + 0x80;
                    break;
                case 0x12F:
                    pal = 0x12420;
                    break;
                case 0x130:
                    pal = 0x124E0;
                    break;
                case 0x131:
                    pal = 0x12540;
                    break;
                case 0x132:
                    pal = 0x125A0;
                    break;
                case 0x133:
                    pal = 0x125C0;
                    break;
                case 0x134:
                    pal = 0x12620;
                    break;
                case 0x135:
                    pal = 0x12680;
                    break;
                case 0x136:
                    pal = 0x126E0;
                    break;
                case 0x137:
                    pal = 0x12700;
                    break;
                case 0x138:
                    pal = 0x12760;
                    break;
            }
            pal += n << 5;
        }
    }
    if (dst != 0) {
        func_020c7864(&f, off, 0);
        func_020c7850(&f, size, dst);
    }
    if (palDst != 0) {
        func_020c7864(&f, pal, 0);
        func_020c7850(&f, 0x20, palDst);
    }
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
