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
extern void func_0206db40(FSFile *file);
typedef struct GameFile {
    const void *vtable;
    FSFile file;
} GameFile;
extern GameFile *func_0207f80c(GameFile *file);
extern u32 data_02159a10[];
GameFile *func_0207f80c(GameFile *file) {
    file->vtable = data_02159a10;
    func_0206db40(&file->file);
    return file;
}
