/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    u8 unk_00[0x20];
    Vec3 pos;
    Vec3 target;
    Vec3 dir;
    u8 unk_44[0x10];
    int speed;
    int maxSpeed;
    int accel;
    int decel;
    u8 unk_64[0x24];
    int state;
    u8 unk_8C[0x12];
    u8 unk_9E;
} Camera;

extern void func_02001168(Vec3 *src, Vec3 *dst);
extern int func_02001280(Vec3 *a, Vec3 *b);
extern u16 data_020b8258;

void func_ov005_020c0db4(Camera *cam) {
    int i;
    int dist;
    int brake;
    int speed;

    if (cam->unk_9E != 0) {
        cam->state = 0;
        return;
    }
    if (cam->state == 0) {
        return;
    }
    if (cam->state == 1) {
        cam->dir.x = cam->target.x - cam->pos.x;
        cam->dir.y = cam->target.y - cam->pos.y;
        cam->dir.z = cam->target.z - cam->pos.z;
        if (cam->dir.x == 0 && cam->dir.y == 0 && cam->dir.z == 0) {
            cam->state = 0;
            return;
        }
        func_02001168(&cam->dir, &cam->dir);
        cam->speed = 0;
        cam->state = 2;
    }
    for (i = 0;; i++) {
        dist = func_02001280(&cam->pos, &cam->target);
        if (dist < 0x100) {
            cam->pos.x = cam->target.x;
            cam->pos.y = cam->target.y;
            cam->pos.x = cam->target.x;
            cam->state = 0;
            return;
        }
        if (i == data_020b8258) {
            return;
        }
        brake = 0;
        do {
            brake += cam->decel;
            dist -= brake;
        } while (dist > 0);
        speed = cam->speed;
        if (speed < brake - cam->decel) {
            speed += cam->accel;
            if (speed > cam->maxSpeed) {
                speed = cam->maxSpeed;
            }
        } else if (speed > brake - cam->decel) {
            speed -= cam->decel;
            if (speed < 0x10) {
                speed = 0x10;
            }
        }
        cam->speed = speed;
        cam->pos.x += (int) (((s64) cam->dir.x * cam->speed + 0x800) >> 12);
        cam->pos.y += (int) (((s64) cam->dir.y * cam->speed + 0x800) >> 12);
        cam->pos.z += (int) (((s64) cam->dir.z * cam->speed + 0x800) >> 12);
    }
}
