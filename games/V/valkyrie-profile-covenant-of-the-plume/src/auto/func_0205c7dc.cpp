/* compiler: 2.0/sp2p2 */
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
};

extern "C" {
void func_02022904(Model *model, void *animation);
void *func_02020e48(void *file, int index);
}

struct Player {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Model *current;
    /* 0x08 */ int unk_08;
    /* 0x0C */ s16 unk_0C;
    /* 0x10 */ int state;
    /* 0x14 */ u16 animation;
    /* 0x16 */ u16 unk_16;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int speed;
    /* 0x20 */ u16 frame;
    /* 0x22 */ u16 frameCount;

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

struct Self : public Player {
    /* 0x24 */ Model model;
    /* 0x88 */ void *animationFile;

    Model *getModel() {
        return &model;
    }
};

/* Starts animation `index` of the file. */
extern "C" void func_0205c7dc(Self *self, int index) {
    self->animation = index;
    func_02022904(self->getModel(), func_02020e48(self->animationFile, (u16) index));
    self->setModel(self->getModel());
    self->play();
}
