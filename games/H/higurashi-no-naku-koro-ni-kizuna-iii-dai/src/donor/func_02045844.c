/* compiler: 2.0/sp2p2  */
/* func_02048690 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02048690.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef struct {
    s32 unk_00[5];
} ChannelInfo;
typedef struct {
    s32 unk_00[3];
} LoopInfo;
typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0C;
    s16 unk_0E;
    ChannelInfo unk_10[1];
    LoopInfo unk_24[2];
    s8 unk_3C;
} Header;
extern void func_02045670(u8 *, Header *);
extern void func_020456fc(u8 *, Header *);
extern void func_02045710(u8 *, ChannelInfo *);
extern void func_020457c4(u8 *, LoopInfo *);
s32 func_02045844(u8 *data, s32 size, s32 *headerSize, Header *header) {
    s32 length;
    int i;

    if (headerSize != ((void *) 0)) {
        *headerSize = 0;
    }
    if (size < 4) {
        return -1;
    }
    if ((u16) ((data[0] << 8) | data[1]) != 0x8000) {
        return -4;
    }
    length = (data[2] << 8) | data[3];
    if (headerSize != ((void *) 0)) {
        *headerSize = length;
    }
    if (header == ((void *) 0)) {
        return 0;
    }
    if (size < length + 4) {
        return -2;
    }
    if (length - 6 < 0x10) {
        return -2;
    }
    func_02045670(data + 4, header);
    data += 0x14;
    length -= 0x16;
    if (header->unk_3C == 4) {
        data += 0xC;
        length -= 0xC;
    }
    if (length < 4) {
        return 0;
    }
    func_020456fc(data, header);
    data += 4;
    if (length < header->unk_0E * 0x14) {
        return 0;
    }
    for (i = 0; i < (s32) header->unk_0E; i++) {
        func_02045710(data, &header->unk_10[i]);
    }
    length -= header->unk_0E * 0x14;
    for (i = 0; i < header->unk_03; i++) {
        if (length < 0xC) {
            return 0;
        }
        func_020457c4(data, &header->unk_24[i]);
        data += 0xC;
        length -= 0xC;
    }
    return 0;
}
