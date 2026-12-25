/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Transform {
    int scaleX;   // 0x00
    int scaleY;   // 0x04
    s16 x;        // 0x08
    s16 y;        // 0x0A
    u16 rotation; // 0x0C
    u16 flags;    // 0x0E: 2 = scale, 4 = rotation, 8 = translation
} Transform;

typedef struct Animation Animation;

typedef struct CellAnimation {
    Animation *animation; // 0x00
    int unk_04;           // 0x04
    void *cell;           // 0x08
    int unk_0C;           // 0x0C
    int unk_10;           // 0x10
    int unk_14;           // 0x14
} CellAnimation;

typedef struct MultiCellAnimation {
    u8 unk_00[0x34];
    CellAnimation cell; // 0x34
    Transform transform; // 0x4C
} MultiCellAnimation;

typedef struct RendererState {
    int unk_00;
    int unk_04;
    void *surface; // 0x08
} RendererState;

extern RendererState data_020ae2ec;
extern const s16 data_0208ee1c[];

int func_020240a0(void);
int func_020242c4(int count);
void func_02024314(int x, int y, int z);
void func_02024410(int x, int y, int z);
void func_02024564(int sin, int cos);
int func_02026548(void *surface);
int func_0202655c(void *surface);
void func_02023cf0(CellAnimation *cell);

static inline void Transform_Apply(const Transform *self) {
    if (self->flags & 8) {
        int y = self->y;
        int x = self->x;
        if (func_02026548(data_020ae2ec.surface)) {
            x = -x;
        }
        if (func_0202655c(data_020ae2ec.surface)) {
            y = -y;
        }
        func_02024314(x << 12, y << 12, 0);
    }
    if (self->flags & 4) {
        int index = (self->rotation >> 4) * 2;
        func_02024564(data_0208ee1c[index], data_0208ee1c[index + 1]);
    }
    if (self->flags & 2) {
        func_02024410(self->scaleX, self->scaleY, 0x1000);
    }
}

void func_02023fc4(MultiCellAnimation *self) {
    if (self->transform.flags == 0) {
        func_02023cf0(&self->cell);
        return;
    }
    func_020240a0();
    Transform_Apply(&self->transform);
    func_02023cf0(&self->cell);
    func_020242c4(1);
}
