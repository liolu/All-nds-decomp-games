/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node {
    u16 sequence; // 0x00
    s16 x;        // 0x02
    s16 y;        // 0x04
    u16 attr;     // 0x06
} Node;

typedef struct CellGroup {
    u16 nodeCount;      // 0x00
    u16 animationCount; // 0x02
    Node *nodes;        // 0x04
} CellGroup;

typedef struct Animation {
    u8 unk_00[0x5C];
} Animation;

typedef struct Entry {
    u8 unk_00[0x28];
} Entry;

typedef struct GroupInstance {
    CellGroup *group; // 0x00
    void *bank;       // 0x04
    int type;         // 0x08
    void *parts;      // 0x0C
} GroupInstance;

typedef struct Renderer {
    u8 unk_00[0x80];
    int depthStep; // 0x80
} Renderer;

typedef struct RendererState {
    int unk_00[2];
    Renderer *renderer; // 0x08
    u8 unk_0C[0xF94 - 0x0C];
    int drawing;        // 0xF94
} RendererState;

typedef struct GroupState {
    u16 current;     // 0x00
    void *used[256]; // 0x04
} GroupState;

// The word before the table is also reached from this block, 0x90 bytes earlier.
typedef struct MatrixState {
    u8 unk_00[0x90];
    u16 current; // 0x90
} MatrixState;

extern RendererState data_020ae2ec;
extern GroupState data_020aee7c;
extern MatrixState data_020aedec;

int func_020240a0(void);
int func_020242c4(int count);
void func_02024314(int x, int y, int z);
int func_02026548(void *surface);
int func_0202655c(void *surface);
void func_0202381c(Animation *animation);
void func_02023978(Entry *entry);
int func_02024aa0(void);
void func_02024a90(int step);
void func_02024a6c(int enabled);
void func_02024a7c(void);

static inline u16 Node_Animation(const Node *node) {
    return (u16) ((node->attr & 0xFF00) >> 8);
}

static inline void Translate(int x, int y) {
    int tx = func_02026548(data_020ae2ec.renderer) ? -x : x;
    int ty = func_0202655c(data_020ae2ec.renderer) ? -y : y;
    func_02024314(tx << 12, ty << 12, 0);
}

static inline void DrawNode(const GroupInstance *self, const Node *node) {
    u16 index             = Node_Animation(node);
    Animation *animations = self->parts;
    data_020aedec.current = index;
    func_020240a0();
    Translate(node->x, node->y);
    func_0202381c(&animations[index]);
    func_020242c4(1);
}

void func_02023cf0(const GroupInstance *self) {
    u16 i;
    if (self->type == 1) {
        for (i = 0; i < self->group->animationCount; i++) {
            data_020aee7c.used[i] = 0;
        }
        data_020ae2ec.drawing = 1;
        if (data_020ae2ec.renderer->depthStep) {
            int step = func_02024aa0();
            func_02024a6c(1);
            func_02024a90(data_020ae2ec.renderer->depthStep);
            for (i = 0; i < self->group->nodeCount; i++) {
                DrawNode(self, &self->group->nodes[i]);
            }
            func_02024a6c(0);
            func_02024a90(step);
            func_02024a7c();
        } else {
            for (i = 0; i < self->group->nodeCount; i++) {
                DrawNode(self, &self->group->nodes[i]);
            }
        }
        data_020ae2ec.drawing = 0;
    } else {
        Entry *entries = self->parts;
        if (data_020ae2ec.renderer->depthStep) {
            int step = func_02024aa0();
            func_02024a6c(1);
            func_02024a90(data_020ae2ec.renderer->depthStep);
            for (i = 0; i < self->group->nodeCount; i++) {
                func_02023978(&entries[i]);
            }
            func_02024a6c(0);
            func_02024a90(step);
            func_02024a7c();
        } else {
            for (i = 0; i < self->group->nodeCount; i++) {
                func_02023978(&entries[i]);
            }
        }
    }
}
