#include "m2c.h"

typedef struct {
    s32 flags[8];
    u8 values[8];
    s32 conditionCount;
    s32 loop;
    s32 end;
    s32 speed;
    s32 frame;
} Clip;

typedef struct {
    s8 name[0x10];
    s16 model;
    s16 layer;
    s32 clipCount;
    Clip clips[8];
} Track;

typedef struct {
    s8 name[0x10];
    s16 model;
    s16 layer;
    s32 flags[8];
    u8 values[8];
    s32 conditionCount;
    s32 start;
    s32 end;
    s32 speed;
} Event;

typedef struct {
    s32 trackCount;
    Track *tracks;
    s32 eventCount;
    Event *events;
    s32 frame;
    s32 modelCount;
    void *models;
    s32 wait;
    s32 state;
    s32 unk_24;
    s32 event;
} Player;

typedef struct {
    s8 *cursor;
    s8 *end;
} Reader;

typedef struct {
    s8 *cursor;
} Tokens;

void *func_02004f84(u32 size);
void func_02004ff4(void *ptr);
s8 *func_020085d0(void *arg0, s8 *path, s32 arg2, s32 arg3);
s32 func_020993b0(u8 *arg0, s8 *name);
void func_0209bd0c(Reader *reader);
void func_0209bd1c(Reader *reader);
void func_0209bd20(Reader *reader, s8 *text);
s32 func_0209bd2c(Reader *reader, s8 *line);
void func_0209bdf4(Tokens *tokens);
void func_0209be00(Tokens *tokens);
void func_0209be04(Tokens *tokens, s8 *line);
void func_0209be0c(Tokens *tokens, s8 *word);
void func_0209bec8(Tokens *tokens, s32 *out, s32 count);
void func_0209bf34(Tokens *tokens, f32 *out, s32 count);
s32 func_020a1014(Player *self, s8 *name);
s32 func_020a1088(Player *self, s32 index, s8 *name);
void func_020d23c0(s8 *out, const s8 *format, ...);
void func_020d25cc(s8 *dst, const s8 *src);
s32 func_020d2714(const s8 *a, const s8 *b);
extern const s8 data_020fda24[];
extern const s8 data_020fda30[];
extern const s8 data_020fda3c[];
extern const s8 data_020fda4c[];
extern const s8 data_020fda58[];
extern const s8 data_020fda60[];
extern const s8 data_020fda68[];
extern const s8 data_020fda70[];
extern const s8 data_020fda80[];
extern const s8 data_020fda90[];
extern const s8 data_020fda98[];
extern const s8 data_020fdaa0[];
extern const s8 data_020fdaac[];
extern const s8 data_020fdab8[];
extern const s8 data_020fdac4[];
extern const s8 data_020fdad4[];
extern u8 data_02100cf8[];
extern u8 data_02113694[];

static inline s32 ToFixed(const f32 *value) {
    return (s32) (*value > 0.0f ? 0.5f + 4096.0f * *value : 4096.0f * *value - 0.5f);
}

void func_020a0514(Player *self, s8 *name, s8 *directory) {
    s8 line[0x80];
    s8 path[0x40];
    s8 word[0x20];
    Reader reader;
    Tokens tokens;
    Track *track;
    Event *event;
    s8 *text;
    s32 i;
    s32 j;

    self->state  = 0;
    self->unk_24 = 0;
    func_020d23c0(path, data_020fda24, directory, name);
    text = func_020085d0(data_02100cf8, path, 0, 1);
    if (text != 0) {
        func_0209bd0c(&reader);
        func_0209bdf4(&tokens);
        func_0209bd20(&reader, text);
        track = 0;
        event = 0;
        while (1) {
            if (func_0209bd2c(&reader, line) < 0) {
                break;
            }
            func_0209be04(&tokens, line);
            func_0209be0c(&tokens, word);
            if (func_020d2714(word, data_020fda30) == 0) {
                func_0209bec8(&tokens, &self->trackCount, 1);
                if (self->trackCount <= 0) {
                    break;
                }
                track = self->tracks = func_02004f84(self->trackCount * sizeof(Track));
            } else if (func_020d2714(word, data_020fda3c) == 0) {
                track->clipCount = 0;
                while (1) {
                    if (func_0209bd2c(&reader, line) < 0) {
                        break;
                    }
                    func_0209be04(&tokens, line);
                    func_0209be0c(&tokens, word);
                    if (func_020d2714(word, data_020fda4c) == 0) {
                        if (track != 0) {
                            track++;
                        }
                        break;
                    } else if (func_020d2714(word, data_020fda58) == 0) {
                        func_0209be0c(&tokens, word);
                        func_020d25cc(track->name, word);
                    } else if (func_020d2714(word, data_020fda60) == 0) {
                        s8 model[0x20];

                        func_0209be0c(&tokens, model);
                        track->model = func_020a1014(self, model);
                    } else if (func_020d2714(word, data_020fda68) == 0) {
                        s8 layer[0x20];

                        func_0209be0c(&tokens, layer);
                        track->layer = func_020a1088(self, track->model, layer);
                    } else if (func_020d2714(word, data_020fda70) == 0) {
                        Clip *clip = &track->clips[track->clipCount];

                        clip->conditionCount = 0;
                        clip->loop           = 0;
                        clip->end            = 0;
                        clip->speed          = 0x1000;
                        clip->frame          = 0;
                        while (1) {
                            if (func_0209bd2c(&reader, line) < 0) {
                                break;
                            }
                            func_0209be04(&tokens, line);
                            func_0209be0c(&tokens, word);
                            if (func_020d2714(word, data_020fda80) == 0) {
                                track->clipCount++;
                                break;
                            } else if (func_020d2714(word, data_020fda90) == 0) {
                                s32 flag;

                                func_0209be0c(&tokens, word);
                                flag = func_020993b0(data_02113694, word);
                                if (flag >= 0 && flag < 14) {
                                    clip->flags[clip->conditionCount] = flag;
                                    func_0209be0c(&tokens, word);
                                    if (func_020d2714(word, data_020fda98) == 0) {
                                        clip->values[clip->conditionCount] = 1;
                                    } else {
                                        clip->values[clip->conditionCount] = 0;
                                    }
                                    clip->conditionCount++;
                                }
                            } else if (func_020d2714(word, data_020fdaa0) == 0) {
                                f32 value;

                                func_0209bf34(&tokens, &value, 1);
                                clip->loop = ToFixed(&value);
                                func_0209bf34(&tokens, &value, 1);
                                clip->end = ToFixed(&value);
                            } else if (func_020d2714(word, data_020fdaac) == 0) {
                                f32 value;

                                func_0209bf34(&tokens, &value, 1);
                                clip->speed = ToFixed(&value);
                            }
                        }
                    }
                }
            } else if (func_020d2714(word, data_020fdab8) == 0) {
                func_0209bec8(&tokens, &self->eventCount, 1);
                if (self->eventCount <= 0) {
                    break;
                }
                event = self->events = func_02004f84(self->eventCount * sizeof(Event));
            } else if (func_020d2714(word, data_020fdac4) == 0) {
                event->conditionCount = 0;
                while (1) {
                    if (func_0209bd2c(&reader, line) < 0) {
                        break;
                    }
                    func_0209be04(&tokens, line);
                    func_0209be0c(&tokens, word);
                    if (func_020d2714(word, data_020fdad4) == 0) {
                        if (event != 0) {
                            event++;
                        }
                        break;
                    } else if (func_020d2714(word, data_020fda58) == 0) {
                        func_0209be0c(&tokens, word);
                        func_020d25cc(event->name, word);
                    } else if (func_020d2714(word, data_020fda60) == 0) {
                        s8 model[0x20];

                        func_0209be0c(&tokens, model);
                        event->model = func_020a1014(self, model);
                    } else if (func_020d2714(word, data_020fda68) == 0) {
                        s8 layer[0x20];

                        func_0209be0c(&tokens, layer);
                        event->layer = func_020a1088(self, track->model, layer);
                    } else if (func_020d2714(word, data_020fda70) == 0) {
                        while (1) {
                            if (func_0209bd2c(&reader, line) < 0) {
                                break;
                            }
                            func_0209be04(&tokens, line);
                            func_0209be0c(&tokens, word);
                            if (func_020d2714(word, data_020fda80) == 0) {
                                break;
                            } else if (func_020d2714(word, data_020fda90) == 0) {
                                s32 flag;

                                func_0209be0c(&tokens, word);
                                flag = func_020993b0(data_02113694, word);
                                if (flag < 14) {
                                    event->flags[event->conditionCount] = flag;
                                    func_0209be0c(&tokens, word);
                                    if (func_020d2714(word, data_020fda98) == 0) {
                                        event->values[event->conditionCount] = 1;
                                    } else {
                                        event->values[event->conditionCount] = 0;
                                    }
                                    event->conditionCount++;
                                }
                            }
                        }
                    } else if (func_020d2714(word, data_020fdaa0) == 0) {
                        f32 value;

                        func_0209bf34(&tokens, &value, 1);
                        event->start = ToFixed(&value);
                        func_0209bf34(&tokens, &value, 1);
                        event->end = ToFixed(&value);
                    } else if (func_020d2714(word, data_020fdaac) == 0) {
                        f32 value;

                        func_0209bf34(&tokens, &value, 1);
                        event->speed = ToFixed(&value);
                    }
                }
            }
        }
        func_0209be00(&tokens);
        func_0209bd1c(&reader);
    }
    for (i = 0; i < self->trackCount; i++) {
        for (j = 0; j < self->tracks[i].clipCount; j++) {
            self->tracks[i].clips[j].frame = self->tracks[i].clips[j].loop;
        }
    }
    func_02004ff4(text);
}
