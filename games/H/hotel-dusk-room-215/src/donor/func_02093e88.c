/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GameFile_HasStatusFlag01 from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/system/game_file.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef struct FSFile {
    u8 unknown00[0x0c];
    u32 flags;
    u8 unknown10[0x14];
    s32 startOffset;
    s32 endOffset;
    s32 currentOffset;
    u8 unknown30[0x18];
} FSFile;
typedef struct GameFile {
    const void *vtable;
    FSFile file;
} GameFile;
extern s32 func_02093e88(const GameFile *file);
s32 func_02093e88(const GameFile *file) {
    return (file->file.flags & 0x01) != 0;
}
