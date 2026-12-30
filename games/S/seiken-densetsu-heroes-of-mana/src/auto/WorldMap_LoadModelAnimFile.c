#include "m2c.h"

typedef struct {
    u32 header;
    u16 track0Step;
    u16 track0Length;
    u16 track0FirstKey;
    u16 track0Time;
    u32 track0Value;
    u16 track1Step;
    u16 track1Length;
    u16 track1FirstKey;
    u16 track1Time;
    u32 track1Value;
    u16 track2Step;
    u16 track2Length;
    u16 track2FirstKey;
    u16 track2Time;
    u32 track2Value;
    u16 track3Step;
    u16 track3Length;
    u16 track3FirstKey;
    u16 track3Time;
    u32 track3Value;
    u16 track4Step;
    u16 track4Length;
    u16 track4FirstKey;
    u16 track4Time;
    u32 track4Value;
    u16 track5Step;
    u16 track5Length;
    u16 track5FirstKey;
    u16 track5Time;
    u32 track5Value;
    u16 track6Step;
    u16 track6Length;
    u16 track6FirstKey;
    u16 track6Time;
    u32 track6Value;
    u16 track7Step;
    u16 track7Length;
    u16 track7FirstKey;
    u16 track7Time;
    u32 track7Value;
    u16 track8Step;
    u16 track8Length;
    u16 track8FirstKey;
    u16 track8Time;
    u32 track8Value;
} AnimNode;

typedef struct {
    s32 header0;
    s32 header1;
    s32 header2;
    s32 header3;
    s32 header4;
    s32 header5;
    s32 header6;
    s32 header7;
    s32 keyCount0;
    s32 *keys0;
    s32 keyCount1;
    s32 *keys1;
    s32 keyCount2;
    s32 *keys2;
    s32 nodeCount;
    AnimNode *nodes;
} ModelAnim;

typedef struct {
    u32 loaded : 1;
    u32 animated : 1;
    u32 unk_bits : 30;
    u8 pad_4[0x4c - 4];
    ModelAnim *anim;
} Model;

typedef struct {
    u8 pad0[0x24];
    s32 top;
    s32 bottom;
    u8 pad2c[0x48 - 0x2c];
} FsFile;

extern char *gWorldMapModelPathTable[];

extern void FS_InitFile(FsFile *f);
extern s32 FS_OpenFile(FsFile *f, char *path);
extern void *OS_AllocFromHeap(s32 a, s32 b, s32 c);
extern s32 FS_ReadFile(FsFile *f, void *buf, s32 n);
extern void DC_FlushRange(void *p, s32 n);
extern void OS_FreeToHeap(s32 a, s32 b, void *p);
extern void FS_CloseFile(FsFile *f);

void WorldMap_LoadModelAnimFile(s32 modelNo, Model *model) {
    FsFile file;
    char *path = gWorldMapModelPathTable[modelNo];
    s32 size;
    s32 readSize;
    s32 i;
    s32 *data;
    s32 *words;
    u8 *record;
    if (!model->loaded) {
        return;
    }
    FS_InitFile(&file);
    if (!FS_OpenFile(&file, path)) {
        return;
    }
    size = file.bottom - file.top;
    data = OS_AllocFromHeap(0, -1, size);
    if (data != 0) {
        readSize = FS_ReadFile(&file, data, size);
        DC_FlushRange(data, readSize);
        model->animated        = 1;
        model->anim            = OS_AllocFromHeap(0, -1, 0x40);
        model->anim->header0   = data[0];
        model->anim->header1   = data[1];
        model->anim->header2   = data[2];
        model->anim->header3   = data[3];
        model->anim->header4   = data[4];
        model->anim->header5   = data[5];
        model->anim->header6   = data[6];
        model->anim->header7   = data[7];
        model->anim->keyCount0 = data[8];
        words                  = data + 9;
        if (model->anim->keyCount0 != 0) {
            model->anim->keys0 = OS_AllocFromHeap(0, -1, model->anim->keyCount0 * 4);
            for (i = 0; i < model->anim->keyCount0; i++) {
                model->anim->keys0[i] = *words++;
            }
        }
        model->anim->keyCount1 = *words++;
        if (model->anim->keyCount1 != 0) {
            model->anim->keys1 = OS_AllocFromHeap(0, -1, model->anim->keyCount1 * 4);
            for (i = 0; i < model->anim->keyCount1; i++) {
                model->anim->keys1[i] = *words++;
            }
        }
        model->anim->keyCount2 = *words++;
        if (model->anim->keyCount2 != 0) {
            model->anim->keys2 = OS_AllocFromHeap(0, -1, model->anim->keyCount2 * 4);
            for (i = 0; i < model->anim->keyCount2; i++) {
                model->anim->keys2[i] = *words++;
            }
        }
        model->anim->nodeCount = *words++;
        record                 = (u8 *) words;
        if (model->anim->nodeCount != 0) {
            model->anim->nodes = OS_AllocFromHeap(0, -1, model->anim->nodeCount * 0x70);
            for (i = 0; i < model->anim->nodeCount; i++) {
                model->anim->nodes[i].header         = *(u32 *) record;
                model->anim->nodes[i].track0Step     = *(u16 *) (record + 4);
                model->anim->nodes[i].track0Length   = *(u16 *) (record + 6);
                model->anim->nodes[i].track0FirstKey = *(u16 *) (record + 8);
                model->anim->nodes[i].track0Time     = 0;
                model->anim->nodes[i].track0Value    = 0;
                model->anim->nodes[i].track1Step     = *(u16 *) (record + 10);
                model->anim->nodes[i].track1Length   = *(u16 *) (record + 12);
                model->anim->nodes[i].track1FirstKey = *(u16 *) (record + 14);
                model->anim->nodes[i].track1Time     = 0;
                model->anim->nodes[i].track1Value    = 0;
                model->anim->nodes[i].track2Step     = *(u16 *) (record + 16);
                model->anim->nodes[i].track2Length   = *(u16 *) (record + 18);
                model->anim->nodes[i].track2FirstKey = *(u16 *) (record + 20);
                model->anim->nodes[i].track2Time     = 0;
                model->anim->nodes[i].track2Value    = 0;
                model->anim->nodes[i].track3Step     = *(u16 *) (record + 22);
                model->anim->nodes[i].track3Length   = *(u16 *) (record + 24);
                model->anim->nodes[i].track3FirstKey = *(u16 *) (record + 26);
                model->anim->nodes[i].track3Time     = 0;
                model->anim->nodes[i].track3Value    = 0;
                model->anim->nodes[i].track4Step     = *(u16 *) (record + 28);
                model->anim->nodes[i].track4Length   = *(u16 *) (record + 30);
                model->anim->nodes[i].track4FirstKey = *(u16 *) (record + 32);
                model->anim->nodes[i].track4Time     = 0;
                model->anim->nodes[i].track4Value    = 0;
                model->anim->nodes[i].track5Step     = *(u16 *) (record + 34);
                model->anim->nodes[i].track5Length   = *(u16 *) (record + 36);
                model->anim->nodes[i].track5FirstKey = *(u16 *) (record + 38);
                model->anim->nodes[i].track5Time     = 0;
                model->anim->nodes[i].track5Value    = 0;
                model->anim->nodes[i].track6Step     = *(u16 *) (record + 40);
                model->anim->nodes[i].track6Length   = *(u16 *) (record + 42);
                model->anim->nodes[i].track6FirstKey = *(u16 *) (record + 44);
                model->anim->nodes[i].track6Time     = 0;
                model->anim->nodes[i].track6Value    = 0;
                model->anim->nodes[i].track7Step     = *(u16 *) (record + 46);
                model->anim->nodes[i].track7Length   = *(u16 *) (record + 48);
                model->anim->nodes[i].track7FirstKey = *(u16 *) (record + 50);
                model->anim->nodes[i].track7Time     = 0;
                model->anim->nodes[i].track7Value    = 0;
                model->anim->nodes[i].track8Step     = *(u16 *) (record + 52);
                model->anim->nodes[i].track8Length   = *(u16 *) (record + 54);
                model->anim->nodes[i].track8FirstKey = *(u16 *) (record + 56);
                model->anim->nodes[i].track8Time     = 0;
                model->anim->nodes[i].track8Value    = 0;
                record += 0x3a;
            }
        }
        OS_FreeToHeap(0, -1, data);
    }
    FS_CloseFile(&file);
}
