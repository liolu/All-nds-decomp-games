#include "m2c.h"

typedef struct {
    s32 value;
} Color;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    s32 m[16];
} Mtx44;
typedef struct {
    s32 m[12];
} Mtx43;
typedef struct {
    u8 flags[4];
    s16 values[6];
    Color colors[11];
    Vec3 vectors[4];
    Mtx44 projection;
    Mtx43 view;
    Mtx44 matrices[2];
} State;
typedef struct {
    s32 unk_00;
    State state;
} Holder;

s32 func_0209a878();
s32 func_0209a990();

void func_02052c78(State *self, Holder *other) {
    self->flags[0]  = other->state.flags[0];
    self->flags[1]  = other->state.flags[1];
    self->flags[2]  = other->state.flags[2];
    self->flags[3]  = other->state.flags[3];
    self->values[0] = other->state.values[0];
    self->values[1] = other->state.values[1];
    self->values[2] = other->state.values[2];
    self->values[3] = other->state.values[3];
    self->values[4] = other->state.values[4];
    self->values[5] = other->state.values[5];
    func_0209a878(&self->colors[0], &other->state.colors[0]);
    func_0209a878(&self->colors[1], &other->state.colors[1]);
    func_0209a878(&self->colors[2], &other->state.colors[2]);
    func_0209a878(&self->colors[3], &other->state.colors[3]);
    func_0209a878(&self->colors[4], &other->state.colors[4]);
    func_0209a878(&self->colors[5], &other->state.colors[5]);
    func_0209a878(&self->colors[6], &other->state.colors[6]);
    func_0209a878(&self->colors[7], &other->state.colors[7]);
    func_0209a878(&self->colors[8], &other->state.colors[8]);
    func_0209a878(&self->colors[9], &other->state.colors[9]);
    func_0209a878(&self->colors[10], &other->state.colors[10]);
    self->vectors[0] = other->state.vectors[0];
    self->vectors[1] = other->state.vectors[1];
    self->vectors[2] = other->state.vectors[2];
    self->vectors[3] = other->state.vectors[3];
    func_0209a990(&self->projection, &other->state.projection);
    self->view        = other->state.view;
    self->matrices[0] = other->state.matrices[0];
    self->matrices[1] = other->state.matrices[1];
}
