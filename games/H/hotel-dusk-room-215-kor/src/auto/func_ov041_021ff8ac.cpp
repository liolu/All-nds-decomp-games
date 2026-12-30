/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov041_021ff8ac -> func_ov041_021fd72c */
/* func_ov041_021ff8ac: this-adjusting thunk (this -= 680) of the override func_ov041_021fd72c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov041_021fd72c(void);

struct ThunkB0_ov041_021ff8ac {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov041_021ff8ac {
    virtual void Target();
};
struct Thunk_ov041_021ff8ac : ThunkB0_ov041_021ff8ac, ThunkB1_ov041_021ff8ac {
    virtual void Key();
    void Target();
};

void Thunk_ov041_021ff8ac::Key() {}
