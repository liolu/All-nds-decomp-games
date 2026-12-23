/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02053de8 from https://github.com/watamelonman/smtsj-decomp libs/NitroSDK/sdk_02053c08.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef struct Unk02053c08Entry {
    u16 touch;
    u16 previousTouch;
    u16 x;
    u16 y;
    u16 previousX;
    u16 previousY;
    u16 pad_0c;
} Unk02053c08Entry;
extern int func_0202dec4(u16 *x, u16 *y);
extern Unk02053c08Entry data_020ff5b0[5];
int func_0202dec4(u16 *x, u16 *y) {
    Unk02053c08Entry *entry = &data_020ff5b0[0];

    if (entry->touch == 0 && entry->previousTouch == 1) {
        if (x != 0) {
            *x = entry->previousX;
        }
        if (y != 0) {
            *y = entry->previousY;
        }
        return 1;
    }
    if (x != 0) {
        *x = 0;
    }
    if (y != 0) {
        *y = 0;
    }
    return 0;
}
