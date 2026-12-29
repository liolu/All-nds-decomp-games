/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef union {
    u16 raw;
    struct {
        u16 file : 10;
        u16 oneColor : 1;
        u16 layer : 2;
        u16 sub : 1;
        u16 mode : 2;
    } bits;
} ScreenFile;

typedef union {
    u16 raw;
    struct {
        u16 x : 5;
        u16 y : 5;
        u16 palette : 5;
        u16 unk15 : 1;
    } bits;
} ScreenPlace;

typedef struct {
    ScreenFile file;
    ScreenPlace place;
} ScreenInfo;

void func_02003700(ScreenFile file, ScreenPlace place);
void func_0200367c(ScreenFile file, ScreenPlace place);
void func_02003780(ScreenFile file, ScreenPlace place);

/* Loads a list of screen files. */
void func_020038b8(u16 *list) {
    ScreenInfo info;

    while (1) {
        info.file.raw = list[0];
        if (info.file.raw == 0) {
            break;
        }
        info.place.raw = list[1];
        list += 2;
        switch (info.file.bits.mode) {
            case 1:
                func_02003700(info.file, info.place);
                break;
            case 2:
                func_0200367c(info.file, info.place);
                break;
            case 0:
            case 3:
            default:
                func_02003780(info.file, info.place);
                break;
        }
    }
}
