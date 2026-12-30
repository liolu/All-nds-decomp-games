/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov039_021ff2bc -> func_ov039_021ff250 */
/* func_ov039_021ff2bc: this-adjusting thunk (this -= 680) of the override func_ov039_021ff250 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov039_021ff250(void);

struct ThunkB0_ov039_021ff2bc {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov039_021ff2bc {
    virtual void Target();
};
struct Thunk_ov039_021ff2bc : ThunkB0_ov039_021ff2bc, ThunkB1_ov039_021ff2bc {
    virtual void Key();
    void Target();
};

void Thunk_ov039_021ff2bc::Key() {}
