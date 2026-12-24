/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* GameFile_Init from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/system/game_file.c (license: none), reused by
 * tools/donor_match.py */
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
extern void func_0208ea80(FSFile *file);
typedef struct GameFile {
    const void *vtable;
    FSFile file;
} GameFile;
extern GameFile *func_0206dd18(GameFile *file);
extern u32 data_021591ac[];
GameFile *func_0206dd18(GameFile *file) {
    file->vtable = data_021591ac;
    func_0208ea80(&file->file);
    return file;
}
