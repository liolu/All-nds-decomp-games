/* compiler: 2.0/sp2p2 -ipa file */
#include "m2c.h"

/* The shadow copy of the 3D engine's registers (the SDK's G3D global state): this file defines it, sends it and changes
 * it. */
typedef struct {
    s32 m[3][3];
} Mtx33;

typedef struct {
    s32 m[4][3];
} Mtx43;

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    /* 0x000 */ u32 command0;
    /* 0x004 */ u32 mtxMode0;
    /* 0x008 */ Mtx44 projection;
    /* 0x048 */ u32 mtxMode1;
    /* 0x04C */ Mtx43 camera;
    /* 0x07C */ u32 command1;
    /* 0x080 */ u32 lightVec[4];
    /* 0x090 */ u32 command2;
    /* 0x094 */ u32 diffAmb;
    /* 0x098 */ u32 specEmi;
    /* 0x09C */ u32 polygonAttr;
    /* 0x0A0 */ u32 viewport;
    /* 0x0A4 */ u32 command3;
    /* 0x0A8 */ u32 lightColor[4];
    /* 0x0B8 */ u32 command4;
    /* 0x0BC */ Mtx33 baseRot;
    /* 0x0E0 */ Vec baseTrans;
    /* 0x0EC */ Vec baseScale;
    /* 0x0F8 */ u32 texImage;
    /* 0x0FC */ u32 dirtyA : 1;
    u32 dirtyB : 1;
    u32 : 30;
    /* 0x100 */ u8 unk100[0x140];
    /* 0x240 */ Vec cameraPos;
    /* 0x24C */ Vec cameraUp;
    /* 0x258 */ Vec cameraTarget;
} GlobalState; /* size = 0x264 */

void func_02008fc0(Mtx33 *mtx);
void func_02008fe4(Mtx43 *mtx);
void func_02009114(Mtx44 *mtx);
void func_0201dc98(u32 command, void *params, s32 count);

GlobalState data_020aae48;

void func_0201d9fc(void) {
    data_020aae48.command0 = 0x17101610;
    data_020aae48.mtxMode0 = 0;
    data_020aae48.mtxMode1 = 2;
    data_020aae48.command1 = 0x32323232;
    data_020aae48.command2 = 0x60293130;
    data_020aae48.command3 = 0x33333333;
    data_020aae48.command4 = 0x2A1B19;
    func_02008fe4(&data_020aae48.camera);
    func_02009114(&data_020aae48.projection);
    data_020aae48.lightVec[0] = 0x2D8B62D8;
    data_020aae48.lightVec[1] = 0x40000200;
    data_020aae48.lightVec[2] = 0x800001FF;
    data_020aae48.lightVec[3] = 0xC0080000;
    data_020aae48.diffAmb = 0x4210C210;
    data_020aae48.specEmi = 0x4210C210;
    data_020aae48.polygonAttr = 0x1F008F;
    data_020aae48.viewport = 0xBFFF0000;
    data_020aae48.lightColor[0] = 0x7FFF;
    data_020aae48.lightColor[1] = 0x4000001F;
    data_020aae48.lightColor[2] = 0x800003E0;
    data_020aae48.lightColor[3] = 0xC0007C00;
    data_020aae48.baseTrans.x = 0;
    data_020aae48.baseTrans.y = 0;
    data_020aae48.baseTrans.z = 0;
    func_02008fc0(&data_020aae48.baseRot);
    data_020aae48.baseScale.x = 0x1000;
    data_020aae48.baseScale.y = 0x1000;
    data_020aae48.baseScale.z = 0x1000;
    data_020aae48.texImage = 0;
    *((u32 *) &data_020aae48.texImage + 1) = 0;
    data_020aae48.cameraPos.z = 0;
    data_020aae48.cameraPos.y = 0;
    data_020aae48.cameraPos.x = 0;
    data_020aae48.cameraUp.z = 0;
    data_020aae48.cameraUp.x = 0;
    data_020aae48.cameraUp.y = 0x1000;
    data_020aae48.cameraTarget.y = 0;
    data_020aae48.cameraTarget.x = 0;
    data_020aae48.cameraTarget.z = -0x1000;
}

static inline void SendState(u32 command, u32 *state) {
    func_0201dc98(command, state + 1, 0x3E);
}

void func_0201db50(void) {
    SendState(data_020aae48.command0, (u32 *) &data_020aae48);
    data_020aae48.dirtyA = 0;
    data_020aae48.dirtyB = 0;
}

void func_0201db8c(s32 id, s32 x, s32 y, s32 z) {
    data_020aae48.lightVec[id] = (0x3FF & (x >> 3)) | ((u32) ((y >> 3) << 0x16) >> 0xC) | ((u32) ((z >> 3) << 0x16) >> 2) | (id << 0x1E);
}

void func_0201dbc8(s32 id, s32 color) {
    data_020aae48.lightColor[id] = color | (id << 0x1E);
}

void func_0201dbdc(s32 diffuse, s32 ambient, s32 setVertexColor) {
    data_020aae48.diffAmb = diffuse | (ambient << 0x10) | ((setVertexColor != 0 ? 1 : 0) << 0xF);
}

void func_0201dc00(s32 specular, s32 emission, s32 useTable) {
    data_020aae48.specEmi = specular | (emission << 0x10) | ((useTable != 0 ? 1 : 0) << 0xF);
}
