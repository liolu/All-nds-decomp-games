/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov041_02202394 -> func_ov041_0220016c */
/* func_ov041_02202394: this-adjusting thunk (this -= 12) of the override func_ov041_0220016c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov041_0220016c(void);

struct ThunkB0_ov041_02202394 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov041_02202394 {
    virtual void Target();
};
struct Thunk_ov041_02202394 : ThunkB0_ov041_02202394, ThunkB1_ov041_02202394 {
    virtual void Key();
    void Target();
};

void Thunk_ov041_02202394::Key() {}
