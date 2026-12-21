```mermaid
classDiagram
    class Product {
        - id: int
        - title: string
        - description: string
        - quantity: int
        - price: double
    }
    
    class Client {
        - id: int
        - firstname: string
        - lastname: string
        - list: vector<Pair<quantity int, product_id int>>
    }
    
    class Command {
        - client_id: int
        - liste: vector<Pair<quantity int, product_id int>> // this should be a copy of the list in the client object.
        - isDelivered: bool
    }
    
    class Store {
        - products: vector<Product>
        - clients: vector<Client>
        - commands: vector<Command>
    }
```
