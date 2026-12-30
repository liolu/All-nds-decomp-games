/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"

typedef struct {
    u8 p[0x48];
} FSFile;

typedef struct {
    u16 format;
    u16 width;
    u16 height;
    u16 useColor0;
    u32 size;
    u32 vramAddr;
} ModelTexture;

typedef struct {
    u32 size;
    u32 vramAddr;
} ModelPalette;

typedef struct {
    u32 *data;
    u32 size;
} DisplayList;

typedef struct {
    s8 c[17];
} ModelMaterial;

typedef struct {
    u8 id;
    u8 links[6];
    u8 pad7;
    u16 rot[3];
    u16 pade;
    u32 scaleTrans[6];
} ModelNode;

typedef struct {
    u32 loaded : 1;
    u32 r1 : 31;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    s32 matrixCount;
    u32 *matrixNodeIds;
    s32 textureCount;
    ModelTexture *textures;
    s32 paletteCount;
    ModelPalette *palettes;
    s32 displayListCount;
    DisplayList *displayLists;
    s32 materialCount;
    ModelMaterial *materials;
    s32 nodeCount;
    ModelNode *nodes;
    s32 meshIndexCount;
    u32 *meshIndices;
} ModelFile;

extern char *gWorldMapModelPathTable[];
extern u32 sWorldMapTextureVramOffset;
extern u32 sWorldMapPaletteVramOffset;
extern WorldMapPaletteWork *sWorldMapPalettes;

void FS_InitFile(FSFile *);
s32 FS_OpenFile(FSFile *, char *);
s32 FS_ReadFile(FSFile *, void *, s32);
s32 DC_FlushRange(void *, s32);
void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void GX_BeginLoadTex(void);
void GX_LoadTex(void *, u32, u32);
void GX_EndLoadTex(void);
void OS_FreeToHeap(s32, s32, void *);
void FS_SeekFile(FSFile *, s32, s32);
void FS_CloseFile(FSFile *);

void WorldMap_LoadModelFile(s32 modelNo, ModelFile *model) {
    FSFile file;
    s8 record[20];
    u32 word;
    u16 half;
    u8 byte;
    s32 i;
    s32 j;
    char *path;
    void *pixels;

    path = gWorldMapModelPathTable[modelNo];
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == 0) {
        return;
    }
    model->loaded = 1;
    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->unk_4 = word;
    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->unk_8 = word;
    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->unk_C = word;
    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->unk_10 = word;
    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->matrixCount = word;
    if (model->matrixCount != 0) {
        model->matrixNodeIds = OS_AllocFromHeap(0, -1, model->matrixCount << 2);
    }
    for (i = 0; i < model->matrixCount; i++) {
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->matrixNodeIds[i] = word;
    }

    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->textureCount = word;
    if (model->textureCount != 0) {
        model->textures = OS_AllocFromHeap(0, -1, model->textureCount << 4);
        MIi_CpuClear16(0, model->textures, model->textureCount << 4);
    } else {
        FS_ReadFile(&file, &word, 4);
        FS_ReadFile(&file, &word, 4);
        FS_ReadFile(&file, &word, 4);
    }
    for (i = 0; i < model->textureCount; i++) {
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->textures[i].size = word;
        FS_ReadFile(&file, &half, 2);
        DC_FlushRange(&half, 2);
        model->textures[i].format = half;
        FS_ReadFile(&file, &half, 2);
        DC_FlushRange(&half, 2);
        model->textures[i].useColor0 = half;
        FS_ReadFile(&file, &half, 2);
        DC_FlushRange(&half, 2);
        model->textures[i].width = half;
        FS_ReadFile(&file, &half, 2);
        DC_FlushRange(&half, 2);
        model->textures[i].height   = half;
        model->textures[i].vramAddr = sWorldMapTextureVramOffset;
        sWorldMapTextureVramOffset += model->textures[i].size;
    }
    for (i = 0; i < model->textureCount; i++) {
        GX_BeginLoadTex();
        pixels = OS_AllocFromHeap(0, -1, model->textures[i].size);
        FS_ReadFile(&file, pixels, model->textures[i].size);
        DC_FlushRange(pixels, model->textures[i].size);
        GX_LoadTex(pixels, model->textures[i].vramAddr, model->textures[i].size);
        GX_EndLoadTex();
        OS_FreeToHeap(0, -1, pixels);
    }

    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->paletteCount = word;
    if (model->paletteCount != 0) {
        model->palettes = OS_AllocFromHeap(0, -1, model->paletteCount << 3);
        MIi_CpuClear16(0, model->palettes, model->paletteCount << 3);
    } else {
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
    }
    for (i = 0; i < model->paletteCount; i++) {
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->palettes[i].size = word;
    }
    for (i = 0; i < model->paletteCount; i++) {
        model->palettes[i].vramAddr = sWorldMapPaletteVramOffset;
        FS_ReadFile(
            &file,
            &sWorldMapPalettes->slot[sWorldMapPaletteVramOffset >> 9].srcColors[(sWorldMapPaletteVramOffset & 0x1FF) / 2],
            model->palettes[i].size);
        DC_FlushRange(
            &sWorldMapPalettes->slot[sWorldMapPaletteVramOffset >> 9].srcColors[(sWorldMapPaletteVramOffset & 0x1FF) / 2],
            model->palettes[i].size);
        MIi_CpuCopy16(
            &sWorldMapPalettes->slot[sWorldMapPaletteVramOffset >> 9].srcColors[(sWorldMapPaletteVramOffset & 0x1FF) / 2],
            &sWorldMapPalettes->slot[sWorldMapPaletteVramOffset >> 9].colors[(sWorldMapPaletteVramOffset & 0x1FF) / 2],
            model->palettes[i].size);
        sWorldMapPalettes->slot[sWorldMapPaletteVramOffset >> 9].dirty = 1;
        sWorldMapPaletteVramOffset += model->palettes[i].size;
        if (model->palettes[i].size == 8) {
            sWorldMapPaletteVramOffset += 8;
        }
    }

    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->displayListCount = word;
    if (model->displayListCount != 0) {
        model->displayLists = OS_AllocFromHeap(0, -1, model->displayListCount << 3);
        MIi_CpuClear16(0, model->displayLists, model->displayListCount << 3);
    }
    for (i = 0; i < model->displayListCount; i++) {
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->displayLists[i].size = word;
    }
    for (i = 0; i < model->displayListCount; i++) {
        model->displayLists[i].data = OS_AllocFromHeap(0, -1, model->displayLists[i].size << 2);
        FS_ReadFile(&file, model->displayLists[i].data, model->displayLists[i].size << 2);
        DC_FlushRange(model->displayLists[i].data, model->displayLists[i].size << 2);
        model->displayLists[i].size = model->displayLists[i].size << 2;
    }

    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->materialCount = word;
    if (model->materialCount != 0) {
        model->materials = OS_AllocFromHeap(0, -1, model->materialCount * 17);
        MIi_CpuClear16(0, model->materials, model->materialCount * 17);
    } else {
        FS_SeekFile(&file, 0x14, 1);
    }
    for (i = 0; i < model->materialCount; i++) {
        FS_ReadFile(&file, record, 0x14);
        DC_FlushRange(record, 0x14);
        model->materials[i].c[0]  = record[0];
        model->materials[i].c[1]  = record[1];
        model->materials[i].c[2]  = record[2];
        model->materials[i].c[3]  = record[3];
        model->materials[i].c[4]  = record[4];
        model->materials[i].c[5]  = record[5];
        model->materials[i].c[6]  = record[6];
        model->materials[i].c[7]  = record[7];
        model->materials[i].c[8]  = record[8];
        model->materials[i].c[9]  = record[9];
        model->materials[i].c[10] = record[10];
        model->materials[i].c[11] = record[11];
        model->materials[i].c[12] = record[12];
        model->materials[i].c[13] = record[13];
        model->materials[i].c[14] = record[14];
        model->materials[i].c[15] = record[15];
        model->materials[i].c[16] = record[16];
    }

    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->nodeCount = word;
    if (model->nodeCount != 0) {
        model->nodes = OS_AllocFromHeap(0, -1, model->nodeCount * 0x28);
        MIi_CpuClear16(0, model->nodes, model->nodeCount * 0x28);
    }
    for (i = 0; i < model->nodeCount; i++) {
        model->nodes[i].id = i;
        FS_ReadFile(&file, &byte, 1);
        DC_FlushRange(&byte, 1);
        model->nodes[i].links[0] = byte;
        FS_ReadFile(&file, &byte, 1);
        DC_FlushRange(&byte, 1);
        model->nodes[i].links[1] = byte;
        FS_ReadFile(&file, &byte, 1);
        DC_FlushRange(&byte, 1);
        model->nodes[i].links[2] = byte;
        FS_ReadFile(&file, &byte, 1);
        DC_FlushRange(&byte, 1);
        model->nodes[i].links[3] = byte;
        FS_ReadFile(&file, &byte, 1);
        DC_FlushRange(&byte, 1);
        model->nodes[i].links[4] = byte;
        FS_ReadFile(&file, &byte, 1);
        DC_FlushRange(&byte, 1);
        model->nodes[i].links[5] = byte;
        FS_ReadFile(&file, &half, 2);
        DC_FlushRange(&half, 2);
        model->nodes[i].rot[0] = half;
        FS_ReadFile(&file, &half, 2);
        DC_FlushRange(&half, 2);
        model->nodes[i].rot[1] = half;
        FS_ReadFile(&file, &half, 2);
        DC_FlushRange(&half, 2);
        model->nodes[i].rot[2] = half;
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->nodes[i].scaleTrans[0] = word;
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->nodes[i].scaleTrans[1] = word;
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->nodes[i].scaleTrans[2] = word;
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->nodes[i].scaleTrans[3] = word;
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->nodes[i].scaleTrans[4] = word;
        FS_ReadFile(&file, &word, 4);
        DC_FlushRange(&word, 4);
        model->nodes[i].scaleTrans[5] = word;
    }

    FS_ReadFile(&file, &word, 4);
    DC_FlushRange(&word, 4);
    model->meshIndexCount = word;
    if (model->meshIndexCount != 0) {
        model->meshIndices = OS_AllocFromHeap(0, -1, model->meshIndexCount << 2);
    }
    for (i = 0; i < model->meshIndexCount; i++) {
        FS_ReadFile(&file, &byte, 1);
        DC_FlushRange(&byte, 1);
        model->meshIndices[i] = byte;
    }
    FS_CloseFile(&file);
}
