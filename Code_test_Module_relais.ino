// Définition de la broche à laquelle le relais est connecté
const int relayPin = 8; 

void setup() {
  // Configurer la broche du relais en tant que SORTIE (OUTPUT)
  pinMode(relayPin, OUTPUT);

}

void loop() {
  /*Certains modules relais s'activent avec un Low et s'étteignent en High*/
  // Allumer le relais
  digitalWrite(relayPin, LOW); 
  delay(2000); // Attendre 2 secondes (2000 millisecondes)

  // Éteindre le relais
  digitalWrite(relayPin, HIGH);  
  delay(2000); // Attendre 2 secondes
}