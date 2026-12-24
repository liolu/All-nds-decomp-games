/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov002_022017ec -> func_ov002_021fcd28 */
/* func_ov002_022017ec: this-adjusting thunk (this -= 12) of the override func_ov002_021fcd28 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_021fcd28(void);

struct ThunkB0_ov002_022017ec {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov002_022017ec {
    virtual void Target();
};
struct Thunk_ov002_022017ec : ThunkB0_ov002_022017ec, ThunkB1_ov002_022017ec {
    virtual void Key();
    void Target();
};

void Thunk_ov002_022017ec::Key() {}
