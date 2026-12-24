/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NitroFile_DestroyAndFree from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/system/nitro_file.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef struct NitroFile NitroFile;
typedef struct NitroFileVTable {
    NitroFile *(*destroy)(NitroFile *self);
    NitroFile *(*destroyAndFree)(NitroFile *self);
    void *unknown08;
    const void *rtti;
} NitroFileVTable;
struct NitroFile {
    const NitroFileVTable *vtable;
    void *data;
    u32 size;
};
extern NitroFileVTable data_02149ab4;
extern NitroFile *func_02002f5c(NitroFile *self);
extern void func_0200cbb4(void *allocation);
extern void func_02007460(void *allocation);
NitroFile *func_02002f5c(NitroFile *self) {
    self->vtable = &data_02149ab4;
    if (self->data != 0) {
        func_02007460(self->data);
    }
    func_0200cbb4(self);
    return self;
}
