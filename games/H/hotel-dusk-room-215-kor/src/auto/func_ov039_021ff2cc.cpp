/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov039_021ff2cc -> func_ov039_021ff24c */
/* func_ov039_021ff2cc: this-adjusting thunk (this -= 680) of the override func_ov039_021ff24c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov039_021ff24c(void);

struct ThunkB0_ov039_021ff2cc {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov039_021ff2cc {
    virtual void Target();
};
struct Thunk_ov039_021ff2cc : ThunkB0_ov039_021ff2cc, ThunkB1_ov039_021ff2cc {
    virtual void Key();
    void Target();
};

void Thunk_ov039_021ff2cc::Key() {}
