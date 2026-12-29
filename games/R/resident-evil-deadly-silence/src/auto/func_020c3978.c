/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    Vec3 direction;
    u16 color;
} Light;
typedef struct {
    u8 unk_00[0x1D4];
    s32 projection;
    s32 args[7];
    Vec3 position;
    Vec3 target;
    Vec3 up;
    Light lights[4];
} Work;
typedef struct {
    u8 unk_00[8];
    s32 projection[16];
    u8 unk_48[4];
    s32 camera[12];
    u8 unk_7c[0x80];
    u32 flags;
    u8 unk_100[0x140];
    Vec3 position;
    Vec3 up;
    Vec3 target;
} Glb;
extern Work data_0213b890;
extern Glb data_021543a4;
void func_021013f8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, void *mtx);
void func_021010fc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, void *mtx);
void func_02100f64(Vec3 *position, Vec3 *up, Vec3 *target, s32 draw, void *mtx);
void func_020f4ca4(s32 id, s16 x, s16 y, s16 z);
void func_020f4c90(s32 id, u16 color);
void func_020f4c48(s32 x, s32 y, s32 z);
static inline void LookAt(Vec3 *position, Vec3 *up, Vec3 *target) {
    data_021543a4.position = *position;
    data_021543a4.up       = *up;
    data_021543a4.target   = *target;
    func_02100f64(position, up, target, 0, data_021543a4.camera);
    data_021543a4.flags &= ~0xE8;
}
void func_020c3978(void) {
    Light *light;
    u32 i;
    switch (data_0213b890.projection) {
        case 0:
            func_021013f8(data_0213b890.args[0], data_0213b890.args[1], data_0213b890.args[2], data_0213b890.args[3],
                          data_0213b890.args[4], 0x1000, 0, data_021543a4.projection);
            data_021543a4.flags &= ~0x50;
            break;
        case 1:
            func_021010fc(data_0213b890.args[2], data_0213b890.args[3], data_0213b890.args[4], data_0213b890.args[5],
                          data_0213b890.args[0], data_0213b890.args[1], data_0213b890.args[6], 0, data_021543a4.projection);
            data_021543a4.flags &= ~0x50;
            break;
    }
    LookAt(&data_0213b890.position, &data_0213b890.up, &data_0213b890.target);
    for (light = data_0213b890.lights, i = 0; i < 4; i++, light++) {
        func_020f4ca4(i, light->direction.x, light->direction.y, light->direction.z);
        func_020f4c90(i, light->color);
    }
    func_020f4c48(0, 0, 0);
}
