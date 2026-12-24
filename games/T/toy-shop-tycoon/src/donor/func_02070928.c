/* compiler: 2.0/sp1p5  */
/* SetPlttParamaters_ from lego-star-wars-ii-the-original-trilogy/src/auto/SetPlttParamaters_.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0206e734(M2C_UNK);
s32 func_02070928(s32 arg0, s32 arg1, s32 arg2) {
    u16 *entry;
    u32 value;
    u32 other;
    u16 flags;

    entry = (u16 *) func_0206e734((u8 *) arg0 + *(u16 *) ((u8 *) arg0 + 0x34));
    other = (u16) * (u32 *) ((u8 *) arg0 + 0x2C);
    flags = entry[1];
    value = entry[0];
    if ((flags & 1) == 0) {
        value = (u16) ((u32) value / 2);
        other = (u16) ((u32) other / 2);
    }
    value += other;
    *(u32 *) ((u8 *) arg2 + 0x14) = value;
    return value;
}
