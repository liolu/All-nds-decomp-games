/* compiler: 2.0/sp2p2 -Cpp_exceptions on -flag use_simple_stdpnew */
/* thunkobj: keep func_0205c69c = _ZN14Object0205c69cC1EPvS0_S0_S0_ */
#include "m2c.h"

struct Entry {
    /* 0x00 */ int unk_00;
    /* 0x04 */ u16 frames;
    /* 0x06 */ u16 unk_06;
};

struct Animation {
    /* 0x00 */ u16 count;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ Entry *entries;

    int getLength() const {
        const Entry *entry = entries;
        int n              = count;
        int length         = 0;
        int i;

        for (i = 0; i < n; i++) {
            length += entry->frames;
            entry++;
        }
        return length;
    }
};

struct Model {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ int playing;
    /* 0x10 */ int unk_10[3];
    /* 0x1C */ Animation *animation;
    /* 0x20 */ int unk_20[17];

    Model() {}
    ~Model();
};

extern "C" {
extern int data_020a07c0[];
extern int data_020a07e8[];
void *func_0204e3a0(int size);
int func_02022b1c(void *file, int count);
void func_020229bc(Model *model, void *buffer, void *arg2, void *arg3, void *file, int count);
void func_02022904(Model *model, void *animation);
void *func_02020e48(void *file, int index);
}

struct Player {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Model *current;
    /* 0x08 */ int unk_08;
    /* 0x0C */ s16 unk_0C;
    /* 0x10 */ int state;
    /* 0x14 */ u16 unk_14;
    /* 0x16 */ u16 unk_16;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int speed;
    /* 0x20 */ u16 frame;
    /* 0x22 */ u16 frameCount;

    Player() {
        vtable     = data_020a07c0;
        current    = 0;
        unk_08     = 0;
        unk_0C     = -1;
        state      = 0;
        unk_14     = 0;
        unk_16     = 0;
        unk_18     = 0;
        speed      = 0x1000;
        frame      = 0;
        frameCount = 0;
    }
    ~Player();

    void setModel(Model *model) {
        current    = model;
        unk_18     = 0;
        frame      = 0;
        frameCount = model->animation->getLength();
    }

    void play() {
        state            = 1;
        current->playing = 1;
        unk_16           = 0;
    }
};

struct SelfVtable : public Player {
    SelfVtable() {
        vtable = data_020a07e8;
    }
    ~SelfVtable();
};

struct Object0205c69c : public SelfVtable {
    /* 0x24 */ Model model;
    /* 0x88 */ void *animationFile;
    /* 0x8C */ void *buffer;

    Model *getModel() {
        return &model;
    }

    Object0205c69c(void *arg1, void *arg2, void *file, void *animFile);
    ~Object0205c69c();
};

Object0205c69c::Object0205c69c(void *arg1, void *arg2, void *file, void *animFile) {
    buffer = func_0204e3a0(func_02022b1c(file, 1));
    func_020229bc(getModel(), buffer, arg2, arg1, file, 1);
    func_02022904(getModel(), func_02020e48(animFile, 0));
    setModel(getModel());
    play();
    animationFile = animFile;
}
