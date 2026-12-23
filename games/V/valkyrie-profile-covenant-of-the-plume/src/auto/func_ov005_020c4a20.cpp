/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov005_020c4a20 -> func_ov005_020c49fc */
/* func_ov005_020c4a20: this-adjusting thunk (this -= 24) of the override func_ov005_020c49fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov005_020c49fc(void);

struct ThunkB0_ov005_020c4a9c {
    virtual void Base0Key();
    char pad[20];
};
struct ThunkB1_ov005_020c4a9c {
    virtual void Target();
};
struct Thunk_ov005_020c4a9c : ThunkB0_ov005_020c4a9c, ThunkB1_ov005_020c4a9c {
    virtual void Key();
    void Target();
};

void Thunk_ov005_020c4a9c::Key() {}
