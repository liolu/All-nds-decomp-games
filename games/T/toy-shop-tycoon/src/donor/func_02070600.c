/* compiler: 2.0/sp1p5  */
/* GetTexSRTAnm_ from lego-star-wars-ii-the-original-trilogy/src/auto/GetTexSRTAnm_.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 func_020703f4(s32 *, u32, s32, u32);
extern s32 func_020704f4(s32 *, u32, s32, u32);
void func_02070600(s32 *arg0, s32 arg1, u32 arg2, void *arg3) {
    u16 off;
    u16 stride;
    u8 *row;
    u32 flags;
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;

    u8 *tbl = (u8 *) arg0 + 8;

    off    = (*(u16 *) ((s8 *) (arg0) + (0xE)));
    stride = (*(u16 *) ((s8 *) (tbl) + (off)));
    row    = tbl + off + 4;
    row += stride * arg1;

    flags = (*(u32 *) ((s8 *) (arg3) + (0x0)));

    v1 = func_020703f4(arg0, (*(u32 *) ((s8 *) (row) + (0x18))), (*(s32 *) ((s8 *) (row) + (0x1C))), arg2);
    v2 = func_020703f4(arg0, (*(u32 *) ((s8 *) (row) + (0x20))), (*(s32 *) ((s8 *) (row) + (0x24))), arg2);
    if (v1 == 0 && v2 == 0) {
        flags |= 4;
    } else {
        (*(s32 *) ((s8 *) (arg3) + (0x24))) = v1;
        (*(s32 *) ((s8 *) (arg3) + (0x28))) = v2;
        flags &= ~4;
    }

    v3 = func_020704f4(arg0, (*(u32 *) ((s8 *) (row) + (0x10))), (*(s32 *) ((s8 *) (row) + (0x14))), arg2);
    if (v3 == 0x10000000) {
        flags |= 2;
    } else {
        (*(u16 *) ((s8 *) (arg3) + (0x20))) = (u16) v3;
        (*(u16 *) ((s8 *) (arg3) + (0x22))) = (u16) (v3 >> 16);
        flags &= ~2;
    }

    v4 = func_020703f4(arg0, (*(u32 *) ((s8 *) (row) + (0x0))), (*(s32 *) ((s8 *) (row) + (0x4))), arg2);
    v5 = func_020703f4(arg0, (*(u32 *) ((s8 *) (row) + (0x8))), (*(s32 *) ((s8 *) (row) + (0xC))), arg2);
    if (v4 == 0x1000 && v5 == 0x1000) {
        flags |= 1;
    } else {
        (*(s32 *) ((s8 *) (arg3) + (0x18))) = v4;
        (*(s32 *) ((s8 *) (arg3) + (0x1C))) = v5;
        flags &= ~1;
    }

    (*(u32 *) ((s8 *) (arg3) + (0x0))) = flags;
}
