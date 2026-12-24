/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov001_021fe6ec -> func_ov001_021fcb98 */
/* func_ov001_021fe6ec: this-adjusting thunk (this -= 12) of the override func_ov001_021fcb98 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov001_021fcb98(void);

struct ThunkB0_ov001_021fe6ec {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov001_021fe6ec {
    virtual void Target();
};
struct Thunk_ov001_021fe6ec : ThunkB0_ov001_021fe6ec, ThunkB1_ov001_021fe6ec {
    virtual void Key();
    void Target();
};

void Thunk_ov001_021fe6ec::Key() {}
