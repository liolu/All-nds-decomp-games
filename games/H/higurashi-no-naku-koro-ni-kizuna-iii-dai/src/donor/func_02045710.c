/* compiler: 2.0/sp2p2  */
/* func_0204855c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204855c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
    u32 unk_10;
} Header;
static inline u16 Read16(const u8 *p) {
    return (p[0] << 8) | p[1];
}
static inline u32 Read32(const u8 *p) {
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}
void func_02045710(const u8 *src, Header *out) {
    out->unk_00 = Read16(src);
    out->unk_02 = Read16(src + 2);
    out->unk_04 = Read32(src + 4);
    out->unk_08 = Read32(src + 8);
    out->unk_0C = Read32(src + 0xC);
    out->unk_10 = Read32(src + 0x10);
}
