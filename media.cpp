TTF_Font *gFont, *gFontOutline;
TTF_Font* gFancyFont = NULL;
TTF_Font* gBigFancyFont = NULL;
LTexture gTextbox, gCoastBG, gMenuBG, gStreet1BG, gStreet1EveningBG, gStreet2BG, gLivingRoomBG, gGroceryBG, gStoreBG, gStoreInsideBG, gBedroom1BG, gBlackBG;
LTexture gLSPortrait, gHGPortrait, gCatiePortrait, gHalPortrait, gLinkPortrait;
LTexture gCharFace[NUM_CHARS][NUM_FACES];

void loadFaces() {
  std::string faceDir[NUM_FACES];
  std::string nameStr[NUM_CHARS];
  nameStr[nathan] = "nathan";
  nameStr[mary] = "mary";
  nameStr[catie] = "catie";
  nameStr[hal] = "hal";
  nameStr[link] = "link";
  
  faceDir[neutralFace] = "faceneutral.png";
  faceDir[neutralFace2] = "faceneutral2.png";
  faceDir[angryFace] = "faceangry.png";
  faceDir[angryFace2] = "faceangry2.png";
  faceDir[angryFace3] = "faceangry3.png";
  faceDir[sadFace] = "facesad.png";
  faceDir[sadFace2] = "facesad2.png";
  faceDir[sadFace3] = "facesad3.png";
  faceDir[happyFace] = "facehappy.png";
  faceDir[happyFace2] = "facehappy2.png";
  faceDir[happyFace3] = "facehappy3.png";
  faceDir[mairiFace] = "facemairi.png";
  faceDir[mairiFace2] = "facemairi2.png";
  faceDir[surpriseFace] = "facesurprise.png";
  faceDir[surpriseFace2] = "facesurprise2.png";
  faceDir[surpriseFace3] = "facesurprise3.png";
  faceDir[blushFace] = "faceblush.png";
  faceDir[blushFace2] = "faceblush2.png";
  faceDir[blushFace3] = "faceblush3.png";
  for(int i = 0; i < NUM_CHARS; i++) {
    for(int j = 0; j < NUM_FACES; j++) {
		if(std::filesystem::exists("resources/chars/" + nameStr[i] + "/" + nameStr[i] + faceDir[j]))
		   gCharFace[i][j].loadFromFile("resources/chars/" + nameStr[i] + "/" + nameStr[i] + faceDir[j]);
    }
  }
}

bool loadMedia() {
  bool success = true;
  
  if(!gTextbox.loadFromFile("resources/objects/textbox.png"))
    success = false;
  gCoastBG.loadFromFile("resources/bg/coast.png");
  gMenuBG.loadFromFile("resources/bg/menu.png");
  gLivingRoomBG.loadFromFile("resources/bg/livingroom.png");
  gStreet1BG.loadFromFile("resources/bg/street1.png");
  gStreet1EveningBG.loadFromFile("resources/bg/street1evening.png");
  gStreet2BG.loadFromFile("resources/bg/street2.png");
  gGroceryBG.loadFromFile("resources/bg/grocery.png");
  gStoreBG.loadFromFile("resources/bg/store.png");
  gBedroom1BG.loadFromFile("resources/bg/bedroom1.png");
  gStoreInsideBG.loadFromFile("resources/bg/storeinside.png");
  gBlackBG.loadFromFile("resources/bg/black.png");
  if(!gLSPortrait.loadFromFile("resources/chars/nathan/nathanportrait.png"))
    success = false;
  if(!gHGPortrait.loadFromFile("resources/chars/mary/maryportrait.png"))
    success = false;
  if(!gCatiePortrait.loadFromFile("resources/chars/catie/catieportrait.png"))
    success = false;
  if(!gHalPortrait.loadFromFile("resources/chars/hal/halportrait.png"))
    success = false;
  if(!gLinkPortrait.loadFromFile("resources/chars/link/linkportrait.png"))
    success = false;

  loadFaces();
  return success;
}

void loadFont(int size) {
	gFont= TTF_OpenFont("resources/fonts/font1.ttf", size);
	gFontOutline = TTF_OpenFont("resources/fonts/font1.ttf", size);;
	TTF_SetFontOutline(gFontOutline, 1); 
	gFancyFont = TTF_OpenFont("resources/fonts/Basic Roman-BoldItalic.ttf", 40);
	gBigFancyFont = TTF_OpenFont("resources/fonts/Basic Roman-BoldItalic.ttf", 70);
}
