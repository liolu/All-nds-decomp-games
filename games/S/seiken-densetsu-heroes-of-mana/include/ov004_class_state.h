/* Objects of ov004, one structure per class; the layout comes from the methods Class_Xxx(self), the end of an object may be
 * missing. */
#ifndef OV004_CLASS_STATE_H
#define OV004_CLASS_STATE_H

#include "m2c.h"

typedef struct ArchiveRes {
    void *unk_0;
    s32 index;
    u8 pad_8[0x4];
    s32 unk_C;
} ArchiveRes;

typedef struct BattleEffectData {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} BattleEffectData;

typedef struct BattleScene {
    u8 pad_0[0x4];
    s32 field4;
    u8 pad_8[0xC];
    s32 camera;
    s32 mainUnit;
    u8 pad_1C[0x18];
    u8 visible;
    u8 loopEnabled;
    u8 pad_36[0x2];
    s32 loopCount;
} BattleScene;

typedef struct BattleUnit {
    u8 pad_0[0x4];
    s32 unitIndex;
    u8 shadowEnabled;
    u8 pad_9[0x3];
    s32 anim;
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
    u8 visibleFlag;
    u8 pad_15[0x4B];
    s32 direction;
    u8 pad_64[0x2C];
    s32 unk_90;
    s32 unk_94;
    s32 unk_98;
    u8 pad_9C[0x10];
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    u16 unk_B8;
} BattleUnit;

typedef struct BattleUnitPool {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} BattleUnitPool;

typedef struct BlockFile {
    u8 pad_0[0x4];
    void *unk_4;
} BlockFile;

typedef struct CameraColorEvent {
    void *unk_0;
    u8 pad_4[0x10];
    s32 unk_14;
    s32 unk_18;
    void *unk_1C;
    s32 unk_20;
} CameraColorEvent;

typedef struct CameraColorEventData {
    u8 pad_0[0x10];
    s32 colorCurve;
    s32 repeatCount;
} CameraColorEventData;

typedef struct CameraFCurveEvent {
    void *unk_0;
    u8 pad_4[0x10];
    void *unk_14;
    u8 pad_18[0x10];
    void *unk_28;
    void *unk_2C;
    void *unk_30;
    s32 unk_34;
} CameraFCurveEvent;

typedef struct CameraMotionEvent {
    void *unk_0;
    u8 pad_4[0x20];
    void *unk_24;
} CameraMotionEvent;

typedef struct CameraMotionEventData {
    u8 pad_0[0x10];
    s32 motion;
} CameraMotionEventData;

typedef struct CclPalette {
    u8 pad_0[0x4];
    u16 count;
    u8 pad_6[0x2];
    s32 colors;
} CclPalette;

typedef struct CmpFile {
    u8 pad_0[0x4];
    s32 size;
    s32 data;
} CmpFile;

typedef struct DataStream {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} DataStream;

typedef struct EnvelopeFCurveData {
    void *unk_0;
    s32 unk_4;
    u8 pad_8[0x4];
    s32 unk_C;
    u8 pad_10[0x4];
    s32 unk_14;
    u8 pad_18[0x4];
    s32 unk_1C;
    s32 frameCount;
    s32 unk_24;
} EnvelopeFCurveData;

typedef struct EnvelopeFCurvePlayer {
    u8 pad_0[0x4];
    void *unk_4;
    s32 frame;
    s32 unk_C;
} EnvelopeFCurvePlayer;

typedef struct EventBootData {
    void *unk_0;
    u8 pad_4[0xC];
    s32 targetEvent;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
} EventBootData;

typedef struct KeyingColorCurveData {
    u8 pad_0[0x4];
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} KeyingColorCurveData;

typedef struct KeyingColorKey {
    void *unk_0;
    s32 duration;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 unk_B;
} KeyingColorKey;

typedef struct KeyingFCurveData {
    u8 pad_0[0x4];
    s32 unk_4;
    s32 unk_8;
    void *unk_C;
} KeyingFCurveData;

typedef struct KeyingFCurveKey {
    void *unk_0;
    s32 duration;
    s32 unk_8;
} KeyingFCurveKey;

typedef struct KeyingFCurvePlayer {
    u8 pad_0[0x4];
    s32 unk_4;
    s32 frame;
    void *unk_C;
    s32 unk_10;
    void *unk_14;
    s32 unk_18;
} KeyingFCurvePlayer;

typedef struct KeyingMotionData {
    u8 pad_0[0x8];
    s32 unk_8;
    s32 unk_C;
} KeyingMotionData;

typedef struct KeyingMotionKey {
    void *unk_0;
    s32 duration;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} KeyingMotionKey;

typedef struct LightWaveFCurveData {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    u8 radians;
} LightWaveFCurveData;

typedef struct LightWaveMotionData {
    u8 pad_0[0xC];
    s32 unk_C;
} LightWaveMotionData;

typedef struct NceMotionEventData {
    u8 pad_0[0x1C];
    s32 spriteData;
    u8 animPickMode;
    u8 pad_21[0x3];
    s32 unk_24;
    s32 unk_28;
    s32 animStep;
    s32 colorCurve;
    u8 pad_34[0x5C];
    u8 flag90;
    u8 flag91;
    u8 flag92;
} NceMotionEventData;

typedef struct NullMotionPlayer {
    u8 pad_0[0x4];
    s32 frame;
} NullMotionPlayer;

typedef struct ObjData {
    u8 pad_0[0x4];
    u16 shapeCount;
    u8 pad_6[0x2];
    void *unk_8;
    s32 unk_C;
    u16 animCount;
    u8 pad_12[0x2];
    void *unk_14;
    s32 unk_18;
    u16 chrCount;
    u8 pad_1E[0x2];
    s32 chrData;
} ObjData;

typedef struct ObjModel {
    u8 pad_0[0x4];
    s32 animFrameCount;
    s32 animFrame;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s32 textureAnim;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    u8 flag44;
    u8 flag45;
    s8 unk_46;
    u8 pad_47[0x1];
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
} ObjModel;

typedef struct ObjMotion {
    void *unk_0;
    void *duration;
    u8 pad_8[0x3C];
    void *unk_44;
    u8 pad_48[0x2C];
    s32 frame;
} ObjMotion;

typedef struct PivotMotionEvent {
    void *unk_0;
    u8 pad_4[0x38];
    void *unk_3C;
    s32 unk_40;
} PivotMotionEvent;

typedef struct PointSource {
    u8 pad_0[0x4];
    s32 type;
    s32 unitNo;
} PointSource;

typedef struct SceneCamera {
    void *unk_0;
    u8 pad_4[0x18];
    s32 unk_1C;
    u8 pad_20[0x4];
    s32 unk_24;
    u8 pad_28[0x4];
    s32 unk_2C;
    u8 pad_30[0x4];
    u8 unk_34;
    u8 pad_35[0x3F];
    s32 unk_74;
    s32 unk_78;
    s32 unk_7C;
    u8 pad_80[0x3C];
    u8 unk_BC;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_BF;
} SceneCamera;

typedef struct SceneEvent {
    void *unk_0;
    s32 type;
    s32 id;
    s8 flag;
    u8 pad_D[0x3];
    s32 arg;
} SceneEvent;

typedef struct SceneEventData {
    u8 pad_0[0x4];
    s32 triggerType;
    s32 triggerEventId;
    s32 triggerFrame;
} SceneEventData;

typedef struct SinFCurveData {
    void *unk_0;
    s32 frameCount;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
} SinFCurveData;

typedef struct SinFCurvePlayer {
    u8 pad_0[0x8];
    s32 frame;
    s32 unk_C;
} SinFCurvePlayer;

typedef struct SoundEventData {
    u8 pad_0[0x10];
    s32 soundNo;
    s32 playCount;
    s32 interval;
} SoundEventData;

typedef struct SpriteAnim {
    void *unk_0;
    u8 pad_4[0x34];
    s32 animNo;
    s32 frame;
    u8 pad_40[0x4];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    u8 unk_68;
    u8 unk_69;
    u8 unk_6A;
    u8 unk_6B;
    u8 unk_6C;
    u8 pad_6D[0x7];
    s32 drawParam;
    void *currentCell;
} SpriteAnim;

typedef struct SpriteModel {
    void *unk_0;
    u8 pad_4[0x4];
    s32 animIndex;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 translucent;
    u8 billboard;
    u8 unk_36;
    u8 pad_37[0x1];
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    void *unk_5C;
    void *unk_60;
} SpriteModel;

typedef struct SpritePartList {
    void *unk_0;
    s32 unk_4;
} SpritePartList;

typedef struct SpriteSeqList {
    void *unk_0;
    s32 unk_4;
} SpriteSeqList;

typedef struct TexAnimData {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} TexAnimData;

typedef struct TexAnimFrame {
    void *unk_0;
    s32 duration;
    s32 width;
    s32 height;
    s32 pixels;
    s32 colorCount;
    s32 paletteData;
} TexAnimFrame;

typedef struct TexAnimPlayer {
    u8 pad_0[0x4];
    s32 frameCount;
    s32 frame;
    s32 unk_C;
    s32 unk_10;
    void *texture;
    void *palette;
} TexAnimPlayer;

typedef struct TextureImage {
    void *unk_0;
    s32 format;
    s32 width;
    s32 widthLog2;
    s32 height;
    s32 heightLog2;
    u8 unk_18;
    u8 pad_19[0x3];
    s32 vramAddr;
    s32 byteSize;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} TextureImage;

typedef struct TextureImagePool {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} TextureImagePool;

typedef struct TextureMemory {
    void *unk_0;
    s8 deferred;
    u8 pad_5[0x3];
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
} TextureMemory;

typedef struct TexturePalette {
    void *unk_0;
    s32 format;
    s8 unk_8;
    u8 pad_9[0x3];
    s32 colorCount;
    s32 vramAddr;
    s32 byteSize;
    s32 unk_18;
} TexturePalette;

typedef struct TexturePltPool {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} TexturePltPool;

typedef struct UnitAnimData {
    void *unk_0;
    u8 pad_4[0xC];
    void *unk_10;
    u8 pad_14[0x8];
    s32 animNo;
} UnitAnimData;

typedef struct UnitColorData {
    void *unk_0;
    u8 pad_4[0xC];
    void *unk_10;
    u8 pad_14[0x8];
    s32 colorCurve;
    s32 repeatCount;
} UnitColorData;

typedef struct UnitColorEvent {
    void *unk_0;
    u8 pad_4[0x10];
    s32 unk_14;
    void *unk_18;
    void *unk_1C;
    s32 unk_20;
} UnitColorEvent;

typedef struct UnitMotionEvent {
    void *unk_0;
    u8 pad_4[0x38];
    void *unk_3C;
} UnitMotionEvent;

typedef struct UnitSelector {
    u8 pad_0[0x4];
    s32 type;
    s32 index;
} UnitSelector;

typedef struct UnitShadowData {
    void *unk_0;
    u8 pad_4[0xC];
    void *unk_10;
    u8 pad_14[0x8];
    u8 shadowEnabled;
} UnitShadowData;

typedef struct WaitEvent {
    u8 pad_0[0x14];
    s32 unk_14;
    s32 unk_18;
} WaitEvent;

typedef struct WaitEventData {
    u8 pad_0[0x10];
    s32 duration;
} WaitEventData;

typedef struct WavefrontObjData {
    void *unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} WavefrontObjData;

#endif
