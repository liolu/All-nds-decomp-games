/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    int yaw;
} Camera;

typedef struct {
    u8 unk_00[0x28];
    Camera *camera;
} Scene;

typedef struct {
    u8 unk_00[0xA60];
    Scene *scene;
} Game;

typedef struct {
    u8 unk_00[0x60];
    void *parts[4][9];
    int unk_F0;
    u32 yaw;
} Stage;

extern Game data_020bcc00;

extern void func_02063a14(void *part, s16 alpha);

void func_ov006_020d401c(Stage *stage) {
    u32 yaw;

    yaw = (u16) data_020bcc00.scene->camera->yaw;
    if (yaw == stage->yaw) {
        return;
    }
    {
        void **part;
        int i;
        u32 alpha;
        part = stage->parts[0];
        for (i = 0; i < 9; i++, part++) {
            if (*part != NULL) {
                alpha = 0;
                if (yaw >= 0x6000 && yaw <= 0xA000) {
                    alpha = 0x1000;
                } else if (yaw > 0xA000 && yaw < 0xE000) {
                    alpha = (-(yaw - 0xE000) << 12) / 0x4000;
                } else if (yaw > 0x2000 && yaw < 0x6000) {
                    alpha = ((yaw - 0x2000) << 12) / 0x4000;
                }
                func_02063a14(*part, alpha);
            }
        }
    }
    {
        void **part;
        int i;
        u32 alpha;
        part = stage->parts[1];
        for (i = 0; i < 9; i++, part++) {
            if (*part != NULL) {
                alpha = 0;
                if (yaw >= 0xA000 && yaw <= 0xE000) {
                    alpha = 0x1000;
                } else if (yaw > 0xE000 || yaw < 0x2000) {
                    if (yaw < 0x2000) {
                        yaw += 0x10000;
                    }
                    alpha = (-(yaw - 0x12000) << 12) / 0x4000;
                } else if (yaw > 0x6000 && yaw < 0xA000) {
                    alpha = ((yaw - 0x6000) << 12) / 0x4000;
                }
                func_02063a14(*part, alpha);
            }
        }
    }
    {
        void **part;
        int i;
        u32 alpha;
        part = stage->parts[2];
        for (i = 0; i < 9; i++, part++) {
            if (*part != NULL) {
                alpha = 0;
                if (yaw >= 0xE000 || yaw <= 0x2000) {
                    alpha = 0x1000;
                } else if (yaw > 0x2000 && yaw < 0x6000) {
                    alpha = (-(yaw - 0x6000) << 12) / 0x4000;
                } else if (yaw > 0xA000 && yaw < 0xE000) {
                    alpha = ((yaw - 0xA000) << 12) / 0x4000;
                }
                func_02063a14(*part, alpha);
            }
        }
    }
    {
        void **part;
        int i;
        u32 alpha;
        part = stage->parts[3];
        for (i = 0; i < 9; i++, part++) {
            if (*part != NULL) {
                alpha = 0;
                if (yaw >= 0x2000 && yaw <= 0x6000) {
                    alpha = 0x1000;
                } else if (yaw > 0x6000 && yaw < 0xA000) {
                    alpha = (-(yaw - 0xA000) << 12) / 0x4000;
                } else if (yaw > 0xE000 || yaw < 0x2000) {
                    if (yaw < 0x2000) {
                        yaw += 0x10000;
                    }
                    alpha = ((yaw - 0xE000) << 12) / 0x4000;
                }
                func_02063a14(*part, alpha);
            }
        }
    }
    stage->yaw = yaw;
}
