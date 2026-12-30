/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 unk_0[4];
    s32 filePos;
    u8 *data;
    u32 *offsets;
} PatternFile;
typedef struct {
    u32 unk_4_0 : 11;
    u32 format : 4;
    u32 unk_4_hi : 17;
    u8 unk_8[8];
    PatternFile *pattern;
    u8 unk_14[4];
    s32 file;
    u8 unk_1C[0x3C];
    u16 *texHeader;
    u8 unk_58[0x12];
    u16 unk_6A;
    u16 unk_6C;
    u16 unk_6E;
    u16 unk_70;
    u16 unk_72;
    u16 unk_74;
} TexturedObj;
void ReadAnaFileOfsSize(s32, u16 *, s32);
void ReadAnaFileNowSeekPos(u16 *, s32);

void setP_ObjTextureFlyArm(TexturedObj *obj, u32 frameNo) {
    u32 *offsets;
    s32 filePos;
    PatternFile *pattern;
    u16 *header;
    pattern = obj->pattern;
    offsets = pattern->offsets;
    filePos = pattern->filePos;
    if (frameNo >= offsets[0]) {
        frameNo = 0;
    }
    if (filePos == 0) {
        obj->texHeader = (u16 *) (pattern->data + (offsets[frameNo + 1] & ~0xFF000000));
    } else {
        ReadAnaFileOfsSize(filePos + (offsets[frameNo + 1] & ~0xFF000000), obj->texHeader, 0xC);
        ReadAnaFileNowSeekPos(obj->texHeader + 6, obj->file);
    }
    obj->format = obj->pattern->offsets[frameNo + 1] >> 24;
    header      = obj->texHeader;
    obj->unk_6A = header[0];
    obj->unk_6C = header[1];
    obj->unk_6E = header[2];
    obj->unk_70 = header[3];
    obj->unk_72 = header[4];
    obj->unk_74 = header[5];
}
